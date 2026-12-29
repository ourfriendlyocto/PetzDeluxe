#include "petz.h"
extern void __cdecl dlx_world(int4 *g);

/* 4789e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_52e4a0(int4 *this);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall sub_4064a0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define pcRam005a7358 (*(code **)A(0x5a7358))
#define pcRam005a7044 (*(code **)A(0x5a7044))
#define pcRam005a740c (*(code **)A(0x5a740c))
int4 __thiscall CShlGlobals__ctor(int4 *this, int4 *a1);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define iStack_18 (*(int4 *)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall CShlGlobals__ctor(int4 *this, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown1 *pxVar6;
  uint4 uVar7;
  uint4 uVar8;
  xunknown4 *pxVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar3 = pcRam005a740c;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  this[9] = iVar4;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar3))((int4)(0));
  this[0xd7] = iVar4;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar3))((int4)(0));
  this[0xd8] = iVar4;
  this[0xdd] = 0;
  this[0xde] = 0;
  this[0xdf] = 0;
  iVar4 = sub_463ff0(0);
  this[0xdd] = iVar4;
  xStack_4 = 0;
  this[0xe0] = 0;
  this[0xe1] = 0;
  this[0xe2] = 0;
  iVar4 = sub_463ff0(0);
  this[0xe0] = iVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  this[0xe3] = 0;
  this[0xe4] = 0;
  this[0xe5] = 0;
  iVar4 = sub_463ff0(0);
  this[0xe3] = iVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  XMemory__ctor(this + 0xe6,(int4 *)0x0);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  XMemory__ctor(this + 0xee,(int4 *)0x0);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  this[0x147] = 0;
  this[0x148] = 0;
  this[0x149] = 0;
  iVar4 = sub_463ff0(0);
  this[0x147] = iVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  this[0x14a] = 0;
  this[0x14b] = 0;
  this[0x14c] = 0;
  iVar4 = sub_463ff0(0);
  this[0x14a] = iVar4;
  *(xunknown1 *)this = 1;
  *(xunknown1 *)((int4)this + 3) = 1;
  *(xunknown1 *)(this + 1) = 0;
  *(xunknown1 *)((int4)this + 5) = 0;
  *(xunknown1 *)((int4)this + 6) = 0;
  *(xunknown1 *)((int4)this + 7) = 0;
  *(xunknown1 *)(this + 2) = 0;
  *(xunknown1 *)((int4)this + 9) = 0;
  *(xunknown1 *)((int4)this + 10) = 0;
  *(xunknown1 *)((int4)this + 0xb) = 0;
  *(xunknown1 *)(this + 3) = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  *(xunknown1 *)((int4)this + 0xd) = 0;
  *(xunknown1 *)((int4)this + 0xe) = 0;
  *(xunknown1 *)((int4)this + 0xf) = 0;
  *(xunknown1 *)(this + 4) = 0;
  *(xunknown1 *)((int4)this + 0x11) = 0;
  *(xunknown1 *)((int4)this + 0x12) = 0;
  *(xunknown1 *)((int4)this + 0x13) = 0;
  this[5] = -1;
  *(xunknown1 *)(this + 6) = 0;
  *(xunknown1 *)((int4)this + 0x1a) = 0;
  *(xunknown1 *)((int4)this + 0x1b) = 0;
  *(xunknown1 *)(this + 7) = 1;
  *(xunknown1 *)((int4)this + 0x1d) = 1;
  this[8] = 0;
  *(xunknown1 *)(this + 10) = 0;
  *(xunknown1 *)((int4)this + 0x29) = 0;
  *(xunknown1 *)((int4)this + 0x2a) = 0;
  *(xunknown1 *)((int4)this + 0x2b) = 0;
  *(xunknown1 *)(this + 0xb) = 0;
  *(xunknown1 *)((int4)this + 0x2d) = 0;
  *(xunknown1 *)((int4)this + 0x2f) = 0;
  this[0xc] = 1;
  *(xunknown1 *)(this + 0x140) = 0;
  this[0xd] = 0x44000004;
  this[0x9d] = 2;
  this[0x9e] = 2;
  this[0x9f] = -1;
  this[0xa0] = 2;
  this[0xa1] = 0;
  this[0xa6] = 0;
  this[0x14d] = 0;
  this[0x14e] = 0;
  this[0x152] = 0;
  this[0x1d8] = 0;
  this[0xb2] = 0;
  this[0xd6] = 0;
  *(xunknown1 *)(this + 0xb1) = 0;
  this[0xb3] = 0;
  this[0xda] = 0;
  this[0xdb] = 0;
  this[0xdc] = 0;
  this[0x145] = 0;
  this[0xf6] = 0;
  this[0xf7] = 0;
  this[0xf8] = 0;
  *(xunknown1 *)(this + 0xf9) = 0;
  *(xunknown1 *)((int4)this + 0x3e5) = 0;
  *(xunknown1 *)((int4)this + 0x3e6) = 0;
  this[0xfa] = 300;
  *(xunknown1 *)(this + 0xfb) = 1;
  *(xunknown1 *)((int4)this + 0x3ed) = 1;
  this[0x13f] = -1;
  *(xunknown1 *)((int4)this + 0x2e) = 0;
  *(xunknown1 *)((int4)this + 0x3ee) = 0;
  *(xunknown1 *)((int4)this + 0x3ef) = 0;
  *(xunknown1 *)(this + 0xfc) = 0;
  *(xunknown1 *)((int4)this + 0x3f1) = 1;
  *(xunknown1 *)((int4)this + 0x3f2) = 0;
  *(xunknown1 *)((int4)this + 0x3f3) = 0;
  *(xunknown1 *)(this + 0x143) = 0;
  this[0x144] = 0;
  this[0x146] = (int4)a1;
  this[0x154] = 0;
  *(xunknown1 *)(this + 0x155) = 0;
  this[0x14f] = 0;
  *(xunknown1 *)((int4)this + 0x755) = 0;
  this[0x150] = 0;
  this[0x151] = 0;
  this[0x1d7] = 0;
  this[0x153] = 0;
  *(xunknown1 *)((int4)this + 2) = 0;
  *(xunknown1 *)(this + 0xd9) = 0;
  this[0xd7] = 0;
  this[0xd8] = 0;
  *(xunknown1 *)(this + 0x13e) = 1;
  *(xunknown1 *)((int4)this + 0x19) = 0;
  *(xunknown1 *)((int4)this + 1) = 0;
  piVar5 = this + 0xe;
  for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  piVar5 = this + 0x4f;
  for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  piVar5 = this + 0x90;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  *(xunknown2 *)piVar5 = 0;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7024)))((int4)(A(0x63fa74)),(int4)(0),(int4)(0),(int4)(0));
  pcVar2 = pcRam005a7044;
  this[0xa1] = iVar4;
  this[0xa2] = 0;
  this[0xa3] = 0;
  this[0xa4] = 0;
  this[0xa5] = 0;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7044)))((int4)(this[0xa1]),(int4)(8));
  this[0xa4] = iVar4;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7044)))((int4)(this[0xa1]),(int4)(10));
  this[0xa5] = iVar4;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7538)))((int4)(0x30),(int4)(0),(int4)((int4)&iStack_2c),(int4)(0));
  sub_4064a0(&iStack_1c,iStack_2c,iStack_28,iStack_24,iStack_20);
  this[0xa7] = iStack_1c;
  this[0xa9] = iStack_14;
  this[0xa8] = iStack_18;
  this[0xaa] = iStack_10;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7044)))((int4)(this[0xa1]),(int4)(0xc));
  this[0xa6] = iVar4;
  this[0xab] = 0;
  this[0xac] = 0;
  this[0xad] = 0;
  this[0xae] = 0;
  this[0xaf] = 0;
  this[0xb0] = 0;
  this[0x141] = 0;
  this[0x142] = 0;
  this[0xb4] = 0;
  this[0xb5] = 0;
  *(xunknown2 *)(this + 0xb6) = 0;
  *(xunknown4 *)((int4)this + 0x2da) = 0;
  *(xunknown4 *)((int4)this + 0x2de) = 0;
  *(xunknown2 *)((int4)this + 0x2e2) = 0;
  this[0xb9] = 0;
  this[0xba] = 0;
  *(xunknown2 *)(this + 0xbb) = 0;
  *(xunknown4 *)((int4)this + 0x2ee) = 0;
  *(xunknown4 *)((int4)this + 0x2f2) = 0;
  *(xunknown2 *)((int4)this + 0x2f6) = 0;
  piVar5 = this + 0xbe;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  this[0xd2] = 0;
  this[0xd3] = 0;
  this[0xd4] = 0;
  this[0xd5] = 0;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar3))((int4)(0));
  this[0xd7] = iVar4;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar3))((int4)(0));
  this[0xd8] = iVar4;
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  *(xunknown1 *)(this + 0xfd) = 0;
  this[0xdc] = ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 10) + 0xf) * 0xe;
  pxVar9 = (xunknown4 *)((int4)this + 0x555);
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  pxVar9 = (xunknown4 *)((int4)this + 0x655);
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  piVar5 = (int4 *)sub_463ff0(0x20);
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  if (piVar5 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = sub_52e4a0(piVar5);
  }
  iVar1 = this[0x146];
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
  this[0xb3] = iVar4;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7190)))((int4)(iVar1),(int4)((int4)(this + 0xe)),(int4)(0x104));
  uVar7 = 0xffffffff;
  piVar5 = this + 0xe;
  do {
    piVar10 = piVar5;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    piVar10 = (int4 *)((int4)piVar5 + 1);
    iVar4 = *piVar5;
    piVar5 = piVar10;
  } while ((char)iVar4 != '\0');
  uVar7 = ~uVar7;
  piVar5 = (int4 *)((int4)piVar10 - uVar7);
  piVar10 = this + 0x4f;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *piVar10 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar10 = piVar10 + 1;
  }
  for (uVar7 = uVar7 & 3; pcVar3 = pcRam005a7358, uVar7 != 0; uVar7 = uVar7 - 1) {
    *(char *)piVar10 = (char)*piVar5;
    piVar5 = (int4 *)((int4)piVar5 + 1);
    piVar10 = (int4 *)((int4)piVar10 + 1);
  }
  piVar5 = this + 0xe;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)piVar5),(int4)(0x5c));
  if (iVar4 != 0) {
    pxVar6 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar3))((int4)((int4)piVar5),(int4)(0x5c));
    *pxVar6 = 0;
  }
  if ((char)*piVar5 != '\0') {
    pxVar6 = (xunknown1 *)sub_463ff0(0x124);
    if (pxVar6 == (xunknown1 *)0x0) {
      pxVar6 = (xunknown1 *)0x0;
    }
    else {
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a710c)))((int4)(0x124),(int4)((int4)pxVar6));
      if (iVar4 == 0) {
        *pxVar6 = 0;
      }
      else if (piVar5 != (int4 *)0x0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7110)))((int4)((int4)piVar5));
      }
    }
    this[0x1d8] = (int4)pxVar6;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef pcRam005a7358
#undef pcRam005a7044
#undef pcRam005a740c
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 478f80 */
extern int4 __thiscall sub_52e4d0(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XMemory__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a757c (*(code **)A(0x5a757c))
#define pcRam005a7118 (*(code **)A(0x5a7118))
void __thiscall CShlGlobals__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall CShlGlobals__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  char *a1;
  void *a1_00;
  code *pcVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)this[0xb3];
  iStack_4 = 6;
  if (this_00 != (int4 *)0x0) {
    sub_52e4d0(this_00);
    PetzDelete(this_00);
    this[0xb3] = 0;
  }
  pcVar2 = pcRam005a757c;
  if (this[0x14e] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(this[0x14e]));
    this[0x14e] = 0;
  }
  if (this[0xa1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(this[0xa1]));
    this[0xa1] = 0;
  }
  if (this[0x1d7] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(this[0x1d7]));
    this[0x1d7] = 0;
  }
  pcVar2 = pcRam005a7118;
  iVar3 = 0;
  if (0 < this[0x148]) {
    do {
      iVar1 = *(int4 *)(this[0x147] + iVar3 * 4);
      if (iVar1 != this[0x146]) {
        ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(iVar1));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < this[0x148]);
  }
  iVar3 = 0;
  this[0x148] = 0;
  if (0 < this[0x14b]) {
    do {
      ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(*(int4 *)(this[0x14a] + iVar3 * 4)));
      iVar3 = iVar3 + 1;
    } while (iVar3 < this[0x14b]);
  }
  this[0x14b] = 0;
  a1 = (char *)this[0x1d8];
  if (a1 != (char *)0x0) {
    if (*a1 != '\0') {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7110)))((int4)((int4)a1));
    }
    PetzDelete(a1);
    this[0x1d8] = 0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0x14a));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  sub_406510((int4)(this + 0x147));
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  XMemory__dtor(this + 0xee);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  XMemory__dtor(this + 0xe6);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_406510((int4)(this + 0xe3));
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  sub_406510((int4)(this + 0xe0));
  a1_00 = (void *)this[0xdd];
  iStack_4 = 0xffffffff;
  if (a1_00 != (void *)0x0) {
    PetzDelete(a1_00);
    this[0xdd] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a757c
#undef pcRam005a7118
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 479140 */
#define iRam00663500 (*(int4 *)A(0x663500))
int4 __thiscall CShlGlobals__SetShlRect(int4 *this, int4 *a1);
int4 __thiscall CShlGlobals__SetShlRect(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 *piVar5;
  
  piVar5 = this + 0xab;
  *piVar5 = *a1;
  this[0xad] = a1[2];
  this[0xac] = a1[1];
  this[0xae] = a1[3];
  this[0xad] = this[0xad] - *piVar5;
  *piVar5 = 0;
  this[0xae] = this[0xae] - this[0xac];
  this[0xac] = 0;
  dlx_world(this);   /* DELUXE: the picture can begin left of 0 (deluxe_wide.c) */
  iVar3 = iRam00663500;
  if (iRam00663500 == 0) {
    return (int4)piVar5;
  }
  iVar1 = this[0xac];
  iVar2 = this[0xae];
  *(int4 *)(iRam00663500 + 0x14) = this[0xad] - *piVar5;
  *(int4 *)(iVar3 + 0x18) = iVar2 - iVar1;
  uVar4 = ((int4)(*(int4 *)(iVar3 + 8) + (*(int4 *)(iVar3 + 8) >> 0x1f & 7U)) >> 3) *
          *(int4 *)(iVar3 + 0x14) + 3U & 0xfffffffc;
  *(uint4 *)(iVar3 + 0x1c) = uVar4;
  *(uint4 *)(iVar3 + 0x20) = *(int4 *)(iVar3 + 0x18) * uVar4;
  return (int4)piVar5;
}
#undef iRam00663500

/* 4791e0 */
extern int4 __cdecl sub_40a430(int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall CShlGlobals__DoMessageBox2(int4 *this, int4 *a1, uint4 a2, char *a3, uint4 a4);
void __thiscall CShlGlobals__DoMessageBox2(int4 *this, int4 *a1, uint4 a2, char *a3, uint4 a4)

{
  sub_40a430((int4)a1,a2,(int4)a3,a4);
  return;
}

/* 479200 */
int4 __thiscall CShlGlobals__LoadPopupMenu(int4 *this, int4 a1);
int4 __thiscall CShlGlobals__LoadPopupMenu(int4 *this, int4 a1)

{
  int4 iVar1;
  
  if (this[0x1d7] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(this[0x1d7]));
  }
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7588)))((int4)(this[0x146]),(int4)(a1 & 0xffff));
  this[0x1d7] = iVar1;
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7590)))((int4)(iVar1),(int4)(0));
  this[0x1d7] = iVar1;
  return iVar1;
}

/* 479250 */
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __cdecl CShlGlobals__MakeVersionString(char *a1, int4 a2);
#define acStack_c (*(char (*) [12])(_stk+0))
void __cdecl CShlGlobals__MakeVersionString(char *a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  uint1 uVar3;
  uint4 uVar4;
  int4 iVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;

  
  pcVar2 = pcRam005a7324;
  uVar3 = (uint1)((uint4)a2 >> 0x18);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)a1),(int4)(A(0x6414b8)),(int4)(uVar3 & 0xf),(int4)((uint4)a2 >> 0x10 & 0xff),(int4)((uint4)a2 >> 8 & 0xff));
  uVar3 = uVar3 >> 4;
  if (uVar3 != 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_c),(int4)(A(0x6414b4)),(int4)(a2 & 0xff));
    switch((int4)(uVar3)) {
    case 1:
      acStack_c[0] = 'd';
      break;
    case 2:
      acStack_c[0] = 'a';
      break;
    case 3:
      acStack_c[0] = 'b';
      break;
    case 4:
      acStack_c[0] = 'g';
      break;
    default:
      acStack_c[0] = '?';
    }
    uVar4 = 0xffffffff;
    pcVar7 = acStack_c;
    do {
      pcVar9 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar5 = -1;
    pcVar7 = a1;
    do {
      pcVar8 = pcVar7;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    pcVar7 = pcVar9 + -uVar4;
    pcVar9 = pcVar8 + -1;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  return;
}
#undef pcRam005a7324
#undef acStack_c

/* 479330 */
#define iRam00668a80 (*(int4 *)A(0x668a80))
int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (a2 == (char *)0x0) {
    a2 = (char *)A(0x668930);
  }
  if ((iRam00668a80 == 0) ||
     (pcVar5 = (char *)(iRam00668a80 + 0x38), *(char *)(iRam00668a80 + 0x38) == '\0')) {
    pcVar5 = (char *)A(0x6414c8);
  }
  uVar2 = 0xffffffff;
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
  pcVar7 = a2;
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
  cVar1 = *a1;
  if (cVar1 == '.') {
    a1 = a1 + 1;
  }
  else {
    if (cVar1 != '\\') {
      if ((cVar1 == '\0') || (a1[1] != ':')) {
        uVar2 = 0xffffffff;
        pcVar5 = (char *)A(0x63b5a4);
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
        pcVar5 = a2;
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
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
        uVar2 = 0xffffffff;
        pcVar5 = a1;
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
        pcVar5 = a2;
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
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
        return (int4)a2;
      }
      uVar2 = 0xffffffff;
      pcVar5 = a1;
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
      pcVar7 = a2;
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
      return (int4)a2;
    }
    if (a1[1] == '\\') {
      uVar2 = 0xffffffff;
      pcVar5 = a1;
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
      pcVar7 = a2;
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
      return (int4)a2;
    }
  }
  uVar2 = 0xffffffff;
  pcVar5 = a1;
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
  pcVar5 = a2;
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
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return (int4)a2;
}
#undef iRam00668a80

/* 479470 */
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall CShlGlobals__UpdateInitGasGuage(int4 *this);
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam006696c0 (*(xunknown4 *)A(0x6696c0))
#define iRam00668a80 (*(int4 **)A(0x668a80))
int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
#define xStack_108 (*(xunknown4 *)(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+4))
int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4)

{
  char _stk[264] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *this_00;


  
  if (iRam00668a80 != (int4 *)0x0) {
    CShlGlobals__UpdateInitGasGuage(iRam00668a80);
  }
  CShlGlobals__MakeFullPath(a1,acStack_104);
  if (a2) {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7104)))((int4)((int4)acStack_104),(int4)(0),(int4)(2));
  }
  else {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7108)))((int4)((int4)acStack_104));
  }
  if ((iVar1 != 0) && (!a2)) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7114)))((int4)(iVar1),(int4)(A(0x6414fc)));
    if (iVar2 == 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7118)))((int4)(iVar1));
      SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
      pcRam006696c0 = 10;
      AffinityDescriptor__dtor(this_00);
      xStack_108 = pcRam006696c0;
      CxxThrowException((int4)&xStack_108,A(0x5d7a48));
    }
  }
  return iVar1;
}
#undef pcRam006696c0
#undef iRam00668a80
#undef xStack_108
#undef acStack_104

/* 479550 */
extern void __cdecl CShlGlobals__MakeVersionString(char *a1, int4 a2);
extern bool __thiscall CDataFile__GetInstCString(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall CDataFile__SetInstCString(int4 *this, char *a1, char *a2);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
void __thiscall CShlGlobals__LoadGlobalsNeededForSSV(int4 *this);
void __thiscall CShlGlobals__LoadGlobalsNeededForSSV(int4 *this)

{
  CShlGlobals__MakeVersionString((char *)((int4)this + 0x555),this[0xd]);
  GetPetzString(0x1b5a,(char *)(this + 0xfd),0x104);
  CDataFile__GetInstCString((int4 *)A(0x6658d0),(char *)A(0x641524),(char *)(this + 0xfd),0x104,false);
  CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x641450),(char *)(this + 0xe));
  CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x64150c),(char *)(this + 0x4f));
  return;
}

/* 4795c0 */
extern bool __thiscall CDataFile__GetInstCString(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall CDataFile__SetInstCString(int4 *this, char *a1, char *a2);
extern int4 __thiscall PetzIcons__Init(int4 *this);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern bool __thiscall CDataFile__GetInstPFBool(int4 *this, char *a1, bool a2, bool a3);
extern void __cdecl CShlGlobals__MakeVersionString(char *a1, int4 a2);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern void __thiscall CShlGlobals__LoadResourcesAndInitMode(int4 *this);
extern int4 __thiscall PetzText__Init(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __cdecl DownloadInfo__LoadAll(void);
extern void __cdecl PetzInfo__LoadAdoptedPets(void);
#define pcRam005a73a4 (*(code **)A(0x5a73a4))
#define iRam00668a80 (*(int4 *)A(0x668a80))
void __thiscall CShlGlobals__LoadGlobals(int4 *this);
void __thiscall CShlGlobals__LoadGlobals(int4 *this)

{
  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  
  CShlGlobals__MakeVersionString((char *)((int4)this + 0x555),this[0xd]);
  GetPetzString(0x1b5a,(char *)(this + 0xfd),0x104);
  CDataFile__GetInstCString((int4 *)A(0x6658d0),(char *)A(0x641524),(char *)(this + 0xfd),0x104,false);
  CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x641450),(char *)(this + 0xe));
  CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x64150c),(char *)(this + 0x4f));
  *(xunknown1 *)(this + 10) = 1;
  this[0x9d] = 2;
  CShlGlobals__LoadResourcesAndInitMode(this);
  PetzIcons__Init((int4 *)A(0x66a968));
  PetzText__Init((int4 *)A(0x66a948));
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6417d0),(char *)((int4)this + 0x1d),1,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6417bc),this + 8,4,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6417a8),this + 9,4,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641794),this + 0xd6,4,3,false);
  if (*(char *)((int4)this + 0x1d) != '\0') {
    this[0xdc] = 0x14;
  }
  if ((iRam00668a80 == 0) || (*(int4 *)(iRam00668a80 + 0x30) != 0)) {
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x63bab8),this + 0xf9,1,3,false);
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x63bacc),(void *)((int4)this + 0x3e5),1,3,false)
    ;
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641780),(void *)((int4)this + 0x3e6),1,3,false)
    ;
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64176c),this + 0xfa,4,3,false);
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641758),this + 0xfb,1,3,false);
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641744),(void *)((int4)this + 0x3ed),1,3,false)
    ;
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641730),(void *)((int4)this + 0x3ee),1,3,false)
    ;
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64171c),(void *)((int4)this + 0x3ef),1,3,false)
    ;
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641708),this + 0xfc,1,3,false);
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6416f4),(void *)((int4)this + 0x3f1),1,3,false)
    ;
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6416e0),(void *)((int4)this + 0x3f2),1,3,false)
    ;
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6416cc),(void *)((int4)this + 0x3f3),1,3,false)
    ;
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6416bc),this + 0xd2,0x10,3,false);
    GetPetzString(0x1c02,(char *)(this + 0x90),0x32);
    CDataFile__GetInstCString((int4 *)A(0x6658d0),(char *)A(0x63b69c),(char *)(this + 0x90),0x32,false);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6416b0),this + 0x9e,4,3);
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x6416a0),this + 0x9f,4,3,false);
  }
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641690),true,true);
  *(bool *)((int4)this + 3) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641678),false,true);
  *(bool *)((int4)this + 6) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x64166c),false,true);
  *(bool *)(this + 1) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641658),false,true);
  *(bool *)((int4)this + 5) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641648),false,true);
  *(bool *)((int4)this + 7) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641638),false,true);
  *(bool *)(this + 2) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641624),false,true);
  *(bool *)((int4)this + 9) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641614),false,true);
  *(bool *)((int4)this + 10) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641608),false,true);
  *(bool *)((int4)this + 0xb) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x6415f4),false,true);
  *(bool *)(this + 3) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x6415e8),false,true);
  *(bool *)((int4)this + 0xd) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x6415d8),false,true);
  *(bool *)((int4)this + 0xe) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x6415c4),false,true);
  *(bool *)((int4)this + 0xf) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x6415b8),false,true);
  *(bool *)(this + 4) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x6415a8),false,true);
  *(bool *)((int4)this + 0x11) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x64159c),false,true);
  *(bool *)((int4)this + 0x13) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641588),false,true);
  *(bool *)((int4)this + 0x1a) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641570),false,true);
  *(bool *)((int4)this + 0x1b) = bVar2;
  bVar2 = CDataFile__GetInstPFBool((int4 *)A(0x6658d0),(char *)A(0x641560),true,true);
  *(bool *)(this + 7) = bVar2;
  this[5] = -1;
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x64154c),this + 5,4,3,false);
  *(xunknown1 *)((int4)this + 0x12) = 0;
  DownloadInfo__LoadAll();
  if ((iRam00668a80 == 0) || (*(int4 *)(iRam00668a80 + 0x30) != 0)) {
    CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x641538),this + 0xd8,4,3,false);
    pcVar1 = pcRam005a73a4;
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73a4)))((int4)((int4)(this + 0xd7)));
    iVar3 = *(int4 *)(iVar3 + 0x1c);
    iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73a4)))((int4)((int4)(this + 0xd8)));
    *(bool *)(this + 0xd9) = iVar3 != *(int4 *)(iVar4 + 0x1c);
    PetzInfo__LoadAdoptedPets();
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641538),this + 0xd7,4,3);
  }
  if ((char)(((char)this[7] != '\0') + (*(char *)((int4)this + 0x1a) != '\0') +
            (*(char *)((int4)this + 0x1b) != '\0')) != ((char)0x01)) {
    *(xunknown1 *)((int4)this + 0x1a) = 0;
    *(xunknown1 *)((int4)this + 0x1b) = 0;
    *(xunknown1 *)(this + 7) = 1;
  }
  if (*(char *)((int4)this + 0x1a) == '\0') {
    *(xunknown1 *)(this + 6) = 0;
    return;
  }
  *(xunknown1 *)(this + 6) = 1;
  return;
}
#undef pcRam005a73a4
#undef iRam00668a80

/* 479b40 */
void __thiscall CShlGlobals__UpdateSearchOrder(int4 *this);
void __thiscall CShlGlobals__UpdateSearchOrder(int4 *this)

{
  if ((char)((*(char *)((int4)this + 0x1a) != '\0') + ((char)this[7] != '\0') +
            (*(char *)((int4)this + 0x1b) != '\0')) != ((char)0x01)) {
    *(xunknown1 *)((int4)this + 0x1a) = 0;
    *(xunknown1 *)((int4)this + 0x1b) = 0;
    *(xunknown1 *)(this + 7) = 1;
  }
  if (*(char *)((int4)this + 0x1a) == '\0') {
    *(xunknown1 *)(this + 6) = 0;
    return;
  }
  *(xunknown1 *)(this + 6) = 1;
  return;
}

/* 479b90 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam006696c0 (*(int4 **)A(0x6696c0))
void __thiscall CShlGlobals__LoadResourcesAndInitMode(int4 *this);
#define pxStack_34 (*(xunknown4 **)(_stk+0))
#define apiStack_30 (*(int4 *(*) [3])(_stk+4))
#define aiStack_24 (*(int4 (*) [3])(_stk+16))
#define pcStack_18 (*(char **)(_stk+28))
#define aiStack_14 (*(int4 (*) [5])(_stk+32))
void __thiscall CShlGlobals__LoadResourcesAndInitMode(int4 *this)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  xunknown4 *pxVar7;
  int4 *this_00;
  int4 *this_01;
  int4 **ppiVar8;
  xunknown4 *pxVar9;
  int4 *piVar10;
  uint4 a3;





  
  apiStack_30[0] = this;
  pcStack_18 = (char *)A(0x641840);
  aiStack_14[0] = 0;
  aiStack_14[1] = A(0x63ba14);
  aiStack_14[2] = 0;
  aiStack_14[3] = A(0x63ba30);
  aiStack_14[4] = 0;
  aiStack_24[0] = A(0x641824);
  aiStack_24[1] = A(0x641808);
  aiStack_24[2] = A(0x6417ec);
  pxStack_34 = (xunknown4 *)0x0;
  piVar10 = aiStack_14;
  do {
    pxVar7 = pxStack_34;
    iVar4 = CShlGlobals__LoadAndCheckLibrary(this,(char *)piVar10[-1],true,-1,-1);
    if (iVar4 != 0) {
      if ((pxVar7 == (xunknown4 *)0x1) || (pxVar7 == (xunknown4 *)0x2)) {
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7180)))((int4)(iVar4),(int4)(A(0x6417e0)),(int4)(A(0x6417e8)));
        if (iVar5 == 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7118)))((int4)(iVar4));
          iVar4 = 0;
          goto code_r0x00479c6e;
        }
      }
      piVar1 = this + 0x147;
      if (this[0x149] < this[0x148] + 1) {
        iVar5 = sub_42e0b0(piVar1,this[0x148] + 1);
        sub_4efa00(piVar1,iVar5);
      }
      iVar5 = this[0x148];
      this[0x148] = iVar5 + 1;
      piVar1 = (int4 *)(*piVar1 + -4 + (iVar5 + 1) * 4);
      sub_481f90((int4)piVar1,1);
      *piVar1 = iVar4;
      this = apiStack_30[0];
      pxVar7 = pxStack_34;
    }
code_r0x00479c6e:
    *piVar10 = iVar4;
    pxStack_34 = (xunknown4 *)((int4)pxVar7 + 1);
    piVar10 = piVar10 + 2;
  } while (pxStack_34 < (xunknown4 *)0x3);
  if (aiStack_14[0] == 0) {
    SafeStringCopy((char *)A(0x6444a8),pcStack_18,0x3ff);
    pcRam006696c0 = (int4 *)0x6;
    AffinityDescriptor__dtor(this_00);
    apiStack_30[0] = pcRam006696c0;
    CxxThrowException((int4)apiStack_30,A(0x5d7a48));
  }
  iVar4 = aiStack_14[4];
  if (aiStack_14[2] == 0) {
    if (aiStack_14[4] != 0) {
      this[0x9e] = 0;
      goto code_r0x00479d73;
    }
    a3 = 0x3ff;
    uVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    SafeStringCopy((char *)A(0x6444a8),(char *)aiStack_24[(2 - (uint4)((uVar6 & 4) != 0)) * 2 + 3],a3);
    pcRam006696c0 = (int4 *)0x6;
    AffinityDescriptor__dtor(this_01);
    apiStack_30[0] = pcRam006696c0;
    iVar4 = CxxThrowException((int4)apiStack_30,A(0x5d7a48));
  }
  if (iVar4 == 0) {
    this[0x9e] = 1;
  }
  else {
    this[0x9e] = 2;
  }
code_r0x00479d73:
  piVar10 = aiStack_24;
  pxStack_34 = (xunknown4 *)0x3;
  do {
    iVar4 = CShlGlobals__LoadAndCheckLibrary(this,(char *)*piVar10,true,-1,-1);
    if (iVar4 != 0) {
      iVar5 = this[0x14b] + 1;
      if (this[0x14c] < iVar5) {
        iVar3 = this[0x14c] * 2;
        apiStack_30[2] = (int4 *)iVar5;
        apiStack_30[1] = (int4 *)iVar3;
        apiStack_30[0] = (int4 *)0x1;
        ppiVar8 = apiStack_30;
        if (0 < iVar3) {
          ppiVar8 = apiStack_30 + 1;
        }
        if ((int4)*ppiVar8 < iVar5) {
          ppiVar8 = apiStack_30 + 2;
        }
        sub_4efa00(this + 0x14a,(int4)*ppiVar8);
      }
      iVar5 = this[0x14b];
      this[0x14b] = iVar5 + 1;
      piVar1 = (int4 *)(this[0x14a] + -4 + (iVar5 + 1) * 4);
      *piVar1 = 0;
      *piVar1 = iVar4;
    }
    piVar10 = piVar10 + 1;
    pxStack_34 = (xunknown4 *)((int4)pxStack_34 + -1);
  } while (pxStack_34 != (xunknown4 *)0x0);
  iVar4 = this[0x148];
  piVar10 = this + 0x147;
  if (iVar4 < this[0x149]) {
    pxStack_34 = (xunknown4 *)*piVar10;
    this[0x149] = iVar4;
    pxVar7 = (xunknown4 *)sub_463ff0(iVar4 << 2);
    iVar4 = this[0x148];
    *piVar10 = (int4)pxVar7;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar7 = 0;
      pxVar7 = pxVar7 + 1;
    }
    iVar4 = this[0x148];
    pxVar7 = (xunknown4 *)*piVar10;
    if (0 < iVar4) {
      pxVar9 = pxStack_34;
      do {
        xVar2 = *pxVar9;
        pxVar9 = pxVar9 + 1;
        *pxVar7 = xVar2;
        pxVar7 = pxVar7 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    sub_48ad00((int4)&pxStack_34,this[0x148]);
  }
  iVar4 = this[0x14b];
  piVar10 = this + 0x14a;
  if (iVar4 < this[0x14c]) {
    pxStack_34 = (xunknown4 *)*piVar10;
    this[0x14c] = iVar4;
    pxVar7 = (xunknown4 *)sub_463ff0(iVar4 * 4);
    iVar4 = this[0x14b];
    *piVar10 = (int4)pxVar7;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar7 = 0;
      pxVar7 = pxVar7 + 1;
    }
    sub_49f220(*piVar10,(int4)pxStack_34,this[0x14b]);
    sub_48ad00((int4)&pxStack_34,this[0x14b]);
  }
  return;
}
#undef pcRam006696c0
#undef pxStack_34
#undef apiStack_30
#undef aiStack_24
#undef pcStack_18
#undef aiStack_14

/* 479ed0 */
extern void __thiscall CDataFile__SetInstCString(int4 *this, char *a1, char *a2);
extern bool __cdecl XSecure__ValidRetailSerialNumber(char *a1, int4 a2);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall CShlGlobals__SavePetsLeftOut(int4 *this);
#define iRam00668a80 (*(int4 *)A(0x668a80))
void __thiscall CShlGlobals__SaveGlobals(int4 *this);
#define acStack_10 (*(char (*) [16])(_stk+0))
void __thiscall CShlGlobals__SaveGlobals(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;

  
  bVar1 = true;
  CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x641450),(char *)(this + 0xe));
  CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x64150c),(char *)(this + 0x4f));
  if (*(char *)((int4)this + 0x1d) != '\0') {
    if (*(int4 *)(iRam00668a80 + 0x278) != 0) {
      acStack_10[0] = '\0';
      CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x63b6d8),acStack_10,0xd,3,false);
      bVar1 = XSecure__ValidRetailSerialNumber(acStack_10,1);
    }
    if (*(int4 *)(iRam00668a80 + 0x278) != 1) {
      acStack_10[0] = '\0';
      CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)A(0x63b6b4),acStack_10,0xd,3,false);
      if (!bVar1) goto code_r0x00479fb6;
      bVar1 = XSecure__ValidRetailSerialNumber(acStack_10,0);
    }
    if (bVar1) {
      *(xunknown1 *)((int4)this + 0x1d) = 0;
      CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6417d0),(xunknown1 *)((int4)this + 0x1d),1,3)
      ;
    }
  }
code_r0x00479fb6:
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6417bc),this + 8,4,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6417a8),this + 9,4,3);
  CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641794),this + 0xd6,4,3);
  if (((iRam00668a80 != 0) && (*(int4 *)(iRam00668a80 + 0x30) != 0)) &&
     (*(char *)(iRam00668a80 + 0x2c) != '\0')) {
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63bab8),this + 0xf9,1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63bacc),(void *)((int4)this + 0x3e5),1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641780),(void *)((int4)this + 0x3e6),1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64176c),this + 0xfa,4,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641758),this + 0xfb,1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641744),(void *)((int4)this + 0x3ed),1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641730),(void *)((int4)this + 0x3ee),1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x64171c),(void *)((int4)this + 0x3ef),1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x641708),this + 0xfc,1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6416f4),(void *)((int4)this + 0x3f1),1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6416e0),(void *)((int4)this + 0x3f2),1,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6416cc),(void *)((int4)this + 0x3f3),1,3);
    CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x641524),(char *)(this + 0xfd));
    CDataFile__SetInstCString((int4 *)A(0x6658d0),(char *)A(0x63b69c),(char *)(this + 0x90));
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6416a0),this + 0x9e,4,3);
    CShlGlobals__SavePetsLeftOut(this);
  }
  return;
}
#undef iRam00668a80
#undef acStack_10

/* 47a1b0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam00668a80 (*(int4 *)A(0x668a80))
void __thiscall CShlGlobals__SavePetsLeftOut(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall CShlGlobals__SavePetsLeftOut(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  piStack_24 = (int4 *)0x0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  cVar1 = *(char *)((int4)this + 0x2d);
  iStack_4 = 0;
  if ((((cVar1 == '\0') && (iRam00668a80 != 0)) && (*(int4 *)(iRam00668a80 + 0x30) != 0))
     && (*(char *)(iRam00668a80 + 0x2c) != '\0')) {
    XSmartObject__ctor(&iStack_1c);
    iStack_1c = A(0x5a76e0);
    xStack_10 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    Match__ScreenList_4c9720(&iStack_1c,(int4 *)A(0x66a85c),(int4 *)&pvStack_28,false);
    iStack_1c = A(0x5a76d0);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    if (piStack_18 != &iStack_1c) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
      } while (piStack_18 != &iStack_1c);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XDLink__dtor(&iStack_1c);
    iVar5 = 0;
    iVar6 = 0;
    if (0 < (int4)piStack_24) {
      do {
        piVar2 = *(int4 **)((int4)pvStack_28 + iVar6 * 4);
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x138))))((int4)(piVar2));
        if ((char)iVar3 == '\0') {
          piVar2 = *(int4 **)((int4)pvStack_28 + iVar6 * 4);
          iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x13c))))((int4)(piVar2));
          if ((char)iVar3 == '\0') {
            iVar3 = iVar5 * 2;
            iVar5 = iVar5 + 1;
            *(xunknown2 *)(iVar3 + 0x348 + (int4)this) =
                 *(xunknown2 *)(*(int4 *)((int4)pvStack_28 + iVar6 * 4) + 0x3694);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int4)piStack_24);
    }
    if (iVar5 < 8) {
      pxVar7 = (xunknown4 *)((int4)this + iVar5 * 2 + 0x348);
      for (uVar4 = 8U - iVar5 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pxVar7 = 0;
        pxVar7 = pxVar7 + 1;
      }
      for (uVar4 = (uint4)((8U - iVar5 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(xunknown2 *)pxVar7 = 0;
        pxVar7 = (xunknown4 *)((int4)pxVar7 + 2);
      }
    }
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x6416bc),this + 0xd2,0x10,3);
    iStack_4 = 0xffffffff;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
  }
  else {
    iStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&pvStack_28,(int4)pvStack_28,piStack_24);
    sub_406510((int4)&pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam00668a80
#undef pvStack_28
#undef piStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 47abb0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall CDataFile__GetInstPFInt(int4 *this, char *a1, int4 a2, bool a3);
#define piRam00668a84 (*(int4 *)A(0x668a84))
#define pcRam005a7614 (*(code **)A(0x5a7614))
#define iRam00668a80 (*(int4 **)A(0x668a80))
void __thiscall CShlGlobals__BeginInitGasGuage(int4 *this);
#define axStack_1c (*(xunknown1 (*) [28])(_stk+0))
void __thiscall CShlGlobals__BeginInitGasGuage(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;

  
  iRam00668a80[0xf6] = 1;
  piVar2 = iRam00668a80;
  iRam00668a80[0xf8] = 0;
  if ((iRam00668a80[0xa0] == 0) || (iRam00668a80[0xa0] == 1)) {
    iVar3 = 0x1fa;
  }
  else {
    iVar3 = 0x242;
  }
  AffinityDescriptor__dtor(piVar2);
  piVar2 = iRam00668a80;
  iVar3 = CDataFile__GetInstPFInt((int4 *)A(0x6658d0),(char *)A(0x641a10),iVar3,false);
  piVar2[0xf7] = iVar3;
  pcVar1 = pcRam005a7614;
  if (*(char *)(piRam00668a84 + 0x10) != '\0') {
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0x100),(int4)(0x108),(int4)(1));
    while (iVar3 != 0) {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0x100),(int4)(0x108),(int4)(1));
    }
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0x200),(int4)(0x209),(int4)(1));
    while (iVar3 != 0) {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0x200),(int4)(0x209),(int4)(1));
    }
  }
  return;
}
#undef piRam00668a84
#undef pcRam005a7614
#undef iRam00668a80
#undef axStack_1c

/* 47aca0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall CDataFile__SetInstPFInt(int4 *this, char *a1, int4 a2);
#define iRam00668a80 (*(int4 *)A(0x668a80))
void __thiscall CShlGlobals__EndInitGasGuage(int4 *this);
void __thiscall CShlGlobals__EndInitGasGuage(int4 *this)

{
  AffinityDescriptor__dtor(*(int4 **)(iRam00668a80 + 0x3e0));
  CDataFile__SetInstPFInt((int4 *)A(0x6658d0),(char *)A(0x641a10),*(int4 *)(iRam00668a80 + 0x3e0));
  *(xunknown4 *)(iRam00668a80 + 0x3d8) = 0;
  return;
}
#undef iRam00668a80

/* 47acf0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define iRam00658fb8 (*(int4 *)A(0x658fb8))
#define xRam00658fc4 (*(xunknown4 *)A(0x658fc4))
#define pcRam005a7614 (*(code **)A(0x5a7614))
#define pcRam005a7550 (*(code **)A(0x5a7550))
#define iRam00668a88 (*(int4 **)A(0x668a88))
#define iRam0064148c (*(int4 *)A(0x64148c))
#define xRam00668a54 (*(xunknown4 *)A(0x668a54))
#define xRam00658fbc (*(xunknown4 *)A(0x658fbc))
#define xRam00668a4c (*(xunknown4 *)A(0x668a4c))
#define piRam00668a84 (*(int4 *)A(0x668a84))
#define iRam00641488 (*(int4 *)A(0x641488))
#define iRam00668a80 (*(int4 *)A(0x668a80))
#define iRam00668a50 (*(int4 *)A(0x668a50))
#define iRam00658fc0 (*(int4 *)A(0x658fc0))
#define iRam00668a48 (*(int4 *)A(0x668a48))
void __thiscall CShlGlobals__UpdateInitGasGuage(int4 *this);
#define xStack_38 (*(xunknown4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define iStack_30 (*(int4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define xStack_28 (*(xunknown4 *)(_stk+16))
#define iStack_24 (*(int4 *)(_stk+20))
#define xStack_20 (*(xunknown4 *)(_stk+24))
#define axStack_1c (*(xunknown1 (*) [28])(_stk+28))
void __thiscall CShlGlobals__UpdateInitGasGuage(int4 *this)

{
  char _stk[56] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_00;
  int4 *extraout_ECX_01=0;
  int4 *this_01;
  uint4 uVar4;








  
  pcVar1 = pcRam005a7550;
  if (iRam00668a80 == 0) {
    return;
  }
  if (*(int4 *)(iRam00668a80 + 0x3d8) == 0) {
    return;
  }
  if ((iRam00641488 < 0) && (iRam0064148c < 0)) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7550)))((int4)(A(0x641488)));
  }
  *(int4 *)(iRam00668a80 + 0x3e0) = *(int4 *)(iRam00668a80 + 0x3e0) + 1;
  pcVar2 = pcRam005a7614;
  if (*(int4 *)(iRam00668a80 + 0x3dc) < 1) {
    return;
  }
  if (*(char *)(piRam00668a84 + 0x10) != '\0') {
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0x100),(int4)(0x108),(int4)(1));
    this_01 = extraout_ECX;
    if ((iVar3 == 0) &&
       (iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0x201),(int4)(0x209),(int4)(1)), this_01 = extraout_ECX_00, iVar3 == 0))
    {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0x200),(int4)(0x200),(int4)(1));
      if ((iVar3 == 0) ||
         ((((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7550)))((int4)((int4)&iStack_34)), uVar4 = iRam00641488 - iStack_34 >> 0x1f,
          (int4)((iRam00641488 - iStack_34 ^ uVar4) - uVar4) < 2 &&
          (uVar4 = iRam0064148c - iStack_30 >> 0x1f,
          (int4)((iRam0064148c - iStack_30 ^ uVar4) - uVar4) < 2)))) goto code_r0x0047ae2a;
      AffinityDescriptor__dtor(this_00);
      xStack_38 = 0;
      CxxThrowException((int4)&xStack_38,A(0x5da5a8));
      this_01 = extraout_ECX_01;
    }
    AffinityDescriptor__dtor(this_01);
    xStack_38 = 0;
    CxxThrowException((int4)&xStack_38,A(0x5da5a8));
  }
code_r0x0047ae2a:
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(*iRam00668a88),(int4)((int4)&iStack_2c));
  iStack_24 = iRam00658fc0;
  iStack_2c = iRam00658fb8;
  xStack_28 = xRam00658fbc;
  xStack_20 = xRam00658fc4;
  iVar3 = ((iRam00658fc0 - iRam00658fb8) * *(int4 *)(iRam00668a80 + 0x3e0)) /
          *(int4 *)(iRam00668a80 + 0x3dc) + iRam00658fb8;
  if (iVar3 != iRam00668a50) {
    iRam00668a48 = iRam00658fb8;
    iStack_2c = iRam00658fb8 + -1;
    iStack_24 = iRam00658fc0 + 1;
    xRam00668a4c = xRam00658fbc;
    xRam00668a54 = xRam00658fc4;
    iRam00668a50 = iVar3;
    if (*(char *)(piRam00668a84 + 0x10) != '\0') {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_2c),(int4)(iRam00668a88[1]),(int4)(iRam00668a88[2]));
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(*iRam00668a88),(int4)((int4)&iStack_2c),(int4)(0));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(*iRam00668a88));
  }
  return;
}
#undef iRam00658fb8
#undef xRam00658fc4
#undef pcRam005a7614
#undef pcRam005a7550
#undef iRam00668a88
#undef iRam0064148c
#undef xRam00668a54
#undef xRam00658fbc
#undef xRam00668a4c
#undef piRam00668a84
#undef iRam00641488
#undef iRam00668a80
#undef iRam00668a50
#undef iRam00658fc0
#undef iRam00668a48
#undef xStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef xStack_28
#undef iStack_24
#undef xStack_20
#undef axStack_1c

/* 47b130 */
#define pcRam005a7350 (*(code **)A(0x5a7350))
bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1)

{
  char cVar1;
  code *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar2 = pcRam005a7350;
  if (a1 == (char *)0x0) {
    return false;
  }
  uVar5 = 0;
  if (this[0xde] != 0) {
    do {
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)a1),(int4)(*(int4 *)(this[0xe0] + uVar5 * 4)));
      if (iVar3 == 0) break;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint4)this[0xde]);
  }
  if (uVar5 == this[0xde]) {
    return false;
  }
  uVar4 = 0xffffffff;
  pcVar6 = *(char **)(this[0xdd] + uVar5 * 4);
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = a1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return true;
}
#undef pcRam005a7350
