#include "petz.h"

/* 4760e0 */
int4 __thiscall sub_4760e0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
int4 __thiscall sub_4760e0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  *this = a1;
  this[1] = a2;
  this[2] = a3;
  this[3] = a4;
  this[4] = a5;
  this[5] = a6;
  return (int4)this;
}

/* 476110 */
#define iRam005aa4e8 (*(int4 *)A(0x5aa4e8))
#define xRam006657a4 (*(xunknown4 *)A(0x6657a4))
#define iRam006657a0 (*(int4 *)A(0x6657a0))
#define xRam005aa4ec (*(xunknown4 *)A(0x5aa4ec))
int4 __cdecl sub_476110(void);
int4 __cdecl sub_476110(void)

{
  iRam006657a0 = iRam005aa4e8;
  xRam006657a4 = xRam005aa4ec;
  return iRam005aa4e8;
}
#undef iRam005aa4e8
#undef xRam006657a4
#undef iRam006657a0
#undef xRam005aa4ec

/* 476130 */
#define iRam00665790 (*(int4 *)A(0x665790))
#define iRam005aa4f0 (*(int4 *)A(0x5aa4f0))
#define xRam00665794 (*(xunknown4 *)A(0x665794))
#define xRam005aa4f4 (*(xunknown4 *)A(0x5aa4f4))
int4 __cdecl sub_476130(void);
int4 __cdecl sub_476130(void)

{
  iRam00665790 = iRam005aa4f0;
  xRam00665794 = xRam005aa4f4;
  return iRam005aa4f0;
}
#undef iRam00665790
#undef iRam005aa4f0
#undef xRam00665794
#undef xRam005aa4f4

/* 476150 */
#define iRam005aa4f8 (*(int4 *)A(0x5aa4f8))
#define xRam005aa4fc (*(xunknown4 *)A(0x5aa4fc))
#define iRam006657f8 (*(int4 *)A(0x6657f8))
#define xRam006657fc (*(xunknown4 *)A(0x6657fc))
int4 __cdecl sub_476150(void);
int4 __cdecl sub_476150(void)

{
  iRam006657f8 = iRam005aa4f8;
  xRam006657fc = xRam005aa4fc;
  return iRam005aa4f8;
}
#undef iRam005aa4f8
#undef xRam005aa4fc
#undef iRam006657f8
#undef xRam006657fc

/* 476170 */
#define _iRam005aa4e8 (*(float8 *)A(0x5aa4e8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00665798 (*(float8 *)A(0x665798))
int4 __cdecl sub_476170(void);
int4 __cdecl sub_476170(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665798 = fRam005a7668 / _iRam005aa4e8;
  return in_EAX;
}
#undef _iRam005aa4e8
#undef fRam005a7668
#undef fRam00665798

/* 476190 */
#define _iRam005aa4e8 (*(float8 *)A(0x5aa4e8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00665808 (*(float8 *)A(0x665808))
int4 __cdecl sub_476190(void);
int4 __cdecl sub_476190(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665808 = _iRam005aa4e8 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005aa4e8
#undef fRam005a7670
#undef fRam00665808

/* 4761b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006657a8 (*(float8 *)A(0x6657a8))
#define _iRam005aa4f8 (*(float8 *)A(0x5aa4f8))
int4 __cdecl sub_4761b0(void);
int4 __cdecl sub_4761b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006657a8 = fRam005a7678 / _iRam005aa4f8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006657a8
#undef _iRam005aa4f8

/* 4761d0 */
#define _iRam005aa4f8 (*(float8 *)A(0x5aa4f8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00665800 (*(float8 *)A(0x665800))
int4 __cdecl sub_4761d0(void);
int4 __cdecl sub_4761d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665800 = _iRam005aa4f8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005aa4f8
#undef fRam005a7680
#undef fRam00665800

/* 4764d0 */
int4 __thiscall sub_4764d0(int4 *this);
#define aiStack_3c (*(int4 (*) [15])(_stk+0))
int4 __thiscall sub_4764d0(int4 *this)

{
  char _stk[60] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;

  
  aiStack_3c[6] = 1;
  aiStack_3c[7] = 2;
  aiStack_3c[2] = 2;
  aiStack_3c[4] = 1;
  uVar1 = 0;
  pxVar4 = (xunknown4 *)A(0x665840);
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  aiStack_3c[5] = 0;
  aiStack_3c[8] = 3;
  aiStack_3c[9] = 4;
  aiStack_3c[10] = 5;
  aiStack_3c[0xb] = 8;
  aiStack_3c[0xc] = 9;
  aiStack_3c[0xd] = 10;
  aiStack_3c[0xe] = 0xb;
  aiStack_3c[0] = 0;
  aiStack_3c[1] = 5;
  aiStack_3c[3] = 7;
  piVar3 = (int4 *)A(0x665818);
  do {
    iVar2 = *(int4 *)((int4)(aiStack_3c + 5) + (int4)piVar3 - A(0x665818));
    *piVar3 = iVar2;
    piVar3 = piVar3 + 1;
    *(uint4 *)(iVar2 * 4 + A(0x665840)) = uVar1;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  piVar3 = aiStack_3c;
  piVar5 = (int4 *)A(0x665878);
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  return A(0x665818);
}
#undef aiStack_3c
