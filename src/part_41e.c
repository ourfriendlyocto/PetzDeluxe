#include "petz.h"

/* 41e080 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_41e080(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_41e080(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;


  
  iVar3 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_8 = iVar1;
    iStack_4 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_8;
    }
    if (*piVar2 < iVar3) {
      piVar2 = &iStack_4;
    }
    iVar3 = *piVar2;
    a1_00 = (xunknown4 *)*this;
    this[2] = iVar3;
    iVar3 = sub_463ff0(iVar3 * 0x430);
    *this = iVar3;
    sub_41e140(iVar3,this[1]);
    iVar3 = this[1];
    pxVar4 = (xunknown4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      pxVar5 = a1_00;
      do {
        pxVar6 = pxVar5;
        pxVar7 = pxVar4;
        for (iVar3 = 0x10c; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar5 = pxVar5 + 0x10c;
        a1 = a1 + -1;
        pxVar4 = pxVar4 + 0x10c;
      } while (a1 != 0);
      a1 = 0;
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 41e140 */
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
int4 __stdcall sub_41e140(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_41e140(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = 0;
  pxVar4 = (xunknown4 *)a1;
  for (uVar2 = (uint4)(a2 * 0x430) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar4 = 0;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  if (a2 != 0) {
    do {
      xStack_4 = 0;
      if ((int4 *)a1 != (int4 *)0x0) {
        iVar1 = LoadInfo__ctor((int4 *)a1,-1,(char *)0x0);
      }
      a1 = a1 + 0x430;
      a2 = a2 + -1;
      xStack_4 = 0xffffffff;
    } while (a2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 41e1d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
int4 __thiscall sub_41e1d0(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_41e1d0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;



  
  iVar3 = a1;
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    iStack_c = iVar1;
    iStack_8 = a1;
    a1 = 1;
    piVar2 = &a1;
    if (0 < iVar1) {
      piVar2 = &iStack_c;
    }
    if (*piVar2 < iVar3) {
      piVar2 = &iStack_8;
    }
    iVar3 = *piVar2;
    piVar2 = (int4 *)*this;
    this[2] = iVar3;
    piStack_4 = piVar2;
    iVar3 = sub_463ff0(iVar3 << 4);
    *this = iVar3;
    sub_41b3a0(iVar3,this[1]);
    iVar3 = this[1];
    piVar4 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      piVar5 = piVar2;
      do {
        iVar3 = piVar5[3];
        if (iVar3 != piVar4[3]) {
          if ((int4 *)piVar4[1] != piVar4) {
            ((int4 *)piVar4[1])[2] = piVar4[2];
            *(int4 *)(piVar4[2] + 4) = piVar4[1];
            piVar4[2] = (int4)piVar4;
            piVar4[1] = (int4)piVar4;
            piVar2 = piStack_4;
          }
          piVar4[3] = iVar3;
          if (iVar3 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(iVar3 + 0x1408));
          }
        }
        a1 = a1 + -1;
        piVar4 = piVar4 + 4;
        piVar5 = piVar5 + 4;
      } while (a1 != 0);
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar4 = piVar2;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (piVar2 != (int4 *)0x0) {
      PetzDelete(piVar2);
    }
  }
  return (int4)this;
}
#undef iStack_c
#undef iStack_8
#undef piStack_4

/* 41e2d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
int4 __thiscall sub_41e2d0(int4 *this, int4 a1);
int4 __thiscall sub_41e2d0(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 4);
  *this = iVar1;
  sub_41b3a0(iVar1,this[1]);
  a1 = this[1];
  if (0 < a1) {
    piVar2 = (int4 *)*this;
    piVar3 = a1_00;
    do {
      iVar1 = piVar3[3];
      if (iVar1 != piVar2[3]) {
        if ((int4 *)piVar2[1] != piVar2) {
          ((int4 *)piVar2[1])[2] = piVar2[2];
          *(int4 *)(piVar2[2] + 4) = piVar2[1];
          piVar2[2] = (int4)piVar2;
          piVar2[1] = (int4)piVar2;
        }
        piVar2[3] = iVar1;
        if (iVar1 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(iVar1 + 0x1408));
        }
      }
      a1 = a1 + -1;
      piVar2 = piVar2 + 4;
      piVar3 = piVar3 + 4;
    } while (a1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 41e3a0 */
#define iRam00659810 (*(int4 *)A(0x659810))
#define xRam005a7a24 (*(xunknown4 *)A(0x5a7a24))
#define iRam005a7a20 (*(int4 *)A(0x5a7a20))
#define xRam00659814 (*(xunknown4 *)A(0x659814))
int4 __cdecl sub_41e3a0(void);
int4 __cdecl sub_41e3a0(void)

{
  iRam00659810 = iRam005a7a20;
  xRam00659814 = xRam005a7a24;
  return iRam005a7a20;
}
#undef iRam00659810
#undef xRam005a7a24
#undef iRam005a7a20
#undef xRam00659814

/* 41e3c0 */
#define iRam005a7a28 (*(int4 *)A(0x5a7a28))
#define xRam005a7a2c (*(xunknown4 *)A(0x5a7a2c))
#define xRam00659804 (*(xunknown4 *)A(0x659804))
#define iRam00659800 (*(int4 *)A(0x659800))
int4 __cdecl sub_41e3c0(void);
int4 __cdecl sub_41e3c0(void)

{
  iRam00659800 = iRam005a7a28;
  xRam00659804 = xRam005a7a2c;
  return iRam005a7a28;
}
#undef iRam005a7a28
#undef xRam005a7a2c
#undef xRam00659804
#undef iRam00659800

/* 41e3e0 */
#define iRam005a7a30 (*(int4 *)A(0x5a7a30))
#define xRam005a7a34 (*(xunknown4 *)A(0x5a7a34))
#define xRam00659824 (*(xunknown4 *)A(0x659824))
#define iRam00659820 (*(int4 *)A(0x659820))
int4 __cdecl sub_41e3e0(void);
int4 __cdecl sub_41e3e0(void)

{
  iRam00659820 = iRam005a7a30;
  xRam00659824 = xRam005a7a34;
  return iRam005a7a30;
}
#undef iRam005a7a30
#undef xRam005a7a34
#undef xRam00659824
#undef iRam00659820

/* 41e400 */
#define _iRam005a7a20 (*(float8 *)A(0x5a7a20))
#define fRam00659808 (*(float8 *)A(0x659808))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_41e400(void);
int4 __cdecl sub_41e400(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659808 = fRam005a7668 / _iRam005a7a20;
  return in_EAX;
}
#undef _iRam005a7a20
#undef fRam00659808
#undef fRam005a7668

/* 41e420 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7a20 (*(float8 *)A(0x5a7a20))
#define fRam00659830 (*(float8 *)A(0x659830))
int4 __cdecl sub_41e420(void);
int4 __cdecl sub_41e420(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659830 = _iRam005a7a20 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7a20
#undef fRam00659830

/* 41e440 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7a30 (*(float8 *)A(0x5a7a30))
#define fRam00659818 (*(float8 *)A(0x659818))
int4 __cdecl sub_41e440(void);
int4 __cdecl sub_41e440(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659818 = fRam005a7678 / _iRam005a7a30;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7a30
#undef fRam00659818

/* 41e460 */
#define _iRam005a7a30 (*(float8 *)A(0x5a7a30))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659828 (*(float8 *)A(0x659828))
int4 __cdecl sub_41e460(void);
int4 __cdecl sub_41e460(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659828 = _iRam005a7a30 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7a30
#undef fRam005a7680
#undef fRam00659828

/* 41e480 */
#define xRam005a7a3c (*(xunknown4 *)A(0x5a7a3c))
#define xRam0065984c (*(xunknown4 *)A(0x65984c))
#define iRam005a7a38 (*(int4 *)A(0x5a7a38))
#define iRam00659848 (*(int4 *)A(0x659848))
int4 __cdecl sub_41e480(void);
int4 __cdecl sub_41e480(void)

{
  iRam00659848 = iRam005a7a38;
  xRam0065984c = xRam005a7a3c;
  return iRam005a7a38;
}
#undef xRam005a7a3c
#undef xRam0065984c
#undef iRam005a7a38
#undef iRam00659848

/* 41e4a0 */
#define xRam0065983c (*(xunknown4 *)A(0x65983c))
#define iRam00659838 (*(int4 *)A(0x659838))
#define xRam005a7a44 (*(xunknown4 *)A(0x5a7a44))
#define iRam005a7a40 (*(int4 *)A(0x5a7a40))
int4 __cdecl sub_41e4a0(void);
int4 __cdecl sub_41e4a0(void)

{
  iRam00659838 = iRam005a7a40;
  xRam0065983c = xRam005a7a44;
  return iRam005a7a40;
}
#undef xRam0065983c
#undef iRam00659838
#undef xRam005a7a44
#undef iRam005a7a40

/* 41e4c0 */
#define iRam005a7a48 (*(int4 *)A(0x5a7a48))
#define xRam005a7a4c (*(xunknown4 *)A(0x5a7a4c))
#define iRam00659858 (*(int4 *)A(0x659858))
#define xRam0065985c (*(xunknown4 *)A(0x65985c))
int4 __cdecl sub_41e4c0(void);
int4 __cdecl sub_41e4c0(void)

{
  iRam00659858 = iRam005a7a48;
  xRam0065985c = xRam005a7a4c;
  return iRam005a7a48;
}
#undef iRam005a7a48
#undef xRam005a7a4c
#undef iRam00659858
#undef xRam0065985c

/* 41e4e0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7a38 (*(float8 *)A(0x5a7a38))
#define fRam00659840 (*(float8 *)A(0x659840))
int4 __cdecl sub_41e4e0(void);
int4 __cdecl sub_41e4e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659840 = fRam005a7668 / _iRam005a7a38;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7a38
#undef fRam00659840

/* 41e500 */
#define fRam00659868 (*(float8 *)A(0x659868))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7a38 (*(float8 *)A(0x5a7a38))
int4 __cdecl sub_41e500(void);
int4 __cdecl sub_41e500(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659868 = _iRam005a7a38 * fRam005a7670;
  return in_EAX;
}
#undef fRam00659868
#undef fRam005a7670
#undef _iRam005a7a38

/* 41e520 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659850 (*(float8 *)A(0x659850))
#define _iRam005a7a48 (*(float8 *)A(0x5a7a48))
int4 __cdecl sub_41e520(void);
int4 __cdecl sub_41e520(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659850 = fRam005a7678 / _iRam005a7a48;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659850
#undef _iRam005a7a48

/* 41e540 */
#define fRam00659860 (*(float8 *)A(0x659860))
#define _iRam005a7a48 (*(float8 *)A(0x5a7a48))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_41e540(void);
int4 __cdecl sub_41e540(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659860 = _iRam005a7a48 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659860
#undef _iRam005a7a48
#undef fRam005a7680

/* 41e560 */
#define xRam00659884 (*(xunknown4 *)A(0x659884))
#define xRam005a7a54 (*(xunknown4 *)A(0x5a7a54))
#define iRam005a7a50 (*(int4 *)A(0x5a7a50))
#define iRam00659880 (*(int4 *)A(0x659880))
int4 __cdecl sub_41e560(void);
int4 __cdecl sub_41e560(void)

{
  iRam00659880 = iRam005a7a50;
  xRam00659884 = xRam005a7a54;
  return iRam005a7a50;
}
#undef xRam00659884
#undef xRam005a7a54
#undef iRam005a7a50
#undef iRam00659880

/* 41e580 */
#define xRam00659874 (*(xunknown4 *)A(0x659874))
#define iRam005a7a58 (*(int4 *)A(0x5a7a58))
#define xRam005a7a5c (*(xunknown4 *)A(0x5a7a5c))
#define iRam00659870 (*(int4 *)A(0x659870))
int4 __cdecl sub_41e580(void);
int4 __cdecl sub_41e580(void)

{
  iRam00659870 = iRam005a7a58;
  xRam00659874 = xRam005a7a5c;
  return iRam005a7a58;
}
#undef xRam00659874
#undef iRam005a7a58
#undef xRam005a7a5c
#undef iRam00659870

/* 41e5a0 */
#define xRam00659894 (*(xunknown4 *)A(0x659894))
#define iRam005a7a60 (*(int4 *)A(0x5a7a60))
#define iRam00659890 (*(int4 *)A(0x659890))
#define xRam005a7a64 (*(xunknown4 *)A(0x5a7a64))
int4 __cdecl sub_41e5a0(void);
int4 __cdecl sub_41e5a0(void)

{
  iRam00659890 = iRam005a7a60;
  xRam00659894 = xRam005a7a64;
  return iRam005a7a60;
}
#undef xRam00659894
#undef iRam005a7a60
#undef iRam00659890
#undef xRam005a7a64

/* 41e5c0 */
#define _iRam005a7a50 (*(float8 *)A(0x5a7a50))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659878 (*(float8 *)A(0x659878))
int4 __cdecl sub_41e5c0(void);
int4 __cdecl sub_41e5c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659878 = fRam005a7668 / _iRam005a7a50;
  return in_EAX;
}
#undef _iRam005a7a50
#undef fRam005a7668
#undef fRam00659878

/* 41e5e0 */
#define fRam006598a0 (*(float8 *)A(0x6598a0))
#define _iRam005a7a50 (*(float8 *)A(0x5a7a50))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_41e5e0(void);
int4 __cdecl sub_41e5e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006598a0 = _iRam005a7a50 * fRam005a7670;
  return in_EAX;
}
#undef fRam006598a0
#undef _iRam005a7a50
#undef fRam005a7670

/* 41e600 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659888 (*(float8 *)A(0x659888))
#define _iRam005a7a60 (*(float8 *)A(0x5a7a60))
int4 __cdecl sub_41e600(void);
int4 __cdecl sub_41e600(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659888 = fRam005a7678 / _iRam005a7a60;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659888
#undef _iRam005a7a60

/* 41e620 */
#define fRam00659898 (*(float8 *)A(0x659898))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7a60 (*(float8 *)A(0x5a7a60))
int4 __cdecl sub_41e620(void);
int4 __cdecl sub_41e620(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659898 = _iRam005a7a60 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659898
#undef fRam005a7680
#undef _iRam005a7a60

/* 41e640 */
#define iRam005a7a68 (*(int4 *)A(0x5a7a68))
#define xRam006598bc (*(xunknown4 *)A(0x6598bc))
#define iRam006598b8 (*(int4 *)A(0x6598b8))
#define xRam005a7a6c (*(xunknown4 *)A(0x5a7a6c))
int4 __cdecl sub_41e640(void);
int4 __cdecl sub_41e640(void)

{
  iRam006598b8 = iRam005a7a68;
  xRam006598bc = xRam005a7a6c;
  return iRam005a7a68;
}
#undef iRam005a7a68
#undef xRam006598bc
#undef iRam006598b8
#undef xRam005a7a6c

/* 41e660 */
#define xRam006598ac (*(xunknown4 *)A(0x6598ac))
#define iRam005a7a70 (*(int4 *)A(0x5a7a70))
#define xRam005a7a74 (*(xunknown4 *)A(0x5a7a74))
#define iRam006598a8 (*(int4 *)A(0x6598a8))
int4 __cdecl sub_41e660(void);
int4 __cdecl sub_41e660(void)

{
  iRam006598a8 = iRam005a7a70;
  xRam006598ac = xRam005a7a74;
  return iRam005a7a70;
}
#undef xRam006598ac
#undef iRam005a7a70
#undef xRam005a7a74
#undef iRam006598a8

/* 41e680 */
#define iRam006598c8 (*(int4 *)A(0x6598c8))
#define iRam005a7a78 (*(int4 *)A(0x5a7a78))
#define xRam006598cc (*(xunknown4 *)A(0x6598cc))
#define xRam005a7a7c (*(xunknown4 *)A(0x5a7a7c))
int4 __cdecl sub_41e680(void);
int4 __cdecl sub_41e680(void)

{
  iRam006598c8 = iRam005a7a78;
  xRam006598cc = xRam005a7a7c;
  return iRam005a7a78;
}
#undef iRam006598c8
#undef iRam005a7a78
#undef xRam006598cc
#undef xRam005a7a7c

/* 41e6a0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006598b0 (*(float8 *)A(0x6598b0))
#define fRam005a7a68 (*(float8 *)A(0x5a7a68))
int4 __cdecl sub_41e6a0(void);
int4 __cdecl sub_41e6a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006598b0 = fRam005a7668 / fRam005a7a68;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam006598b0
#undef fRam005a7a68

/* 41e6c0 */
#define fRam006598d8 (*(float8 *)A(0x6598d8))
#define fRam005a7a68 (*(float8 *)A(0x5a7a68))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_41e6c0(void);
int4 __cdecl sub_41e6c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006598d8 = fRam005a7a68 * fRam005a7670;
  return in_EAX;
}
#undef fRam006598d8
#undef fRam005a7a68
#undef fRam005a7670

/* 41e6e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a7a78 (*(float8 *)A(0x5a7a78))
#define fRam006598c0 (*(float8 *)A(0x6598c0))
int4 __cdecl sub_41e6e0(void);
int4 __cdecl sub_41e6e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006598c0 = fRam005a7678 / fRam005a7a78;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005a7a78
#undef fRam006598c0

/* 41e700 */
#define fRam006598d0 (*(float8 *)A(0x6598d0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005a7a78 (*(float8 *)A(0x5a7a78))
int4 __cdecl sub_41e700(void);
int4 __cdecl sub_41e700(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006598d0 = fRam005a7a78 * fRam005a7680;
  return in_EAX;
}
#undef fRam006598d0
#undef fRam005a7680
#undef fRam005a7a78

/* 41e720 */
#define iRam005a7a80 (*(int4 *)A(0x5a7a80))
#define xRam005a7a84 (*(xunknown4 *)A(0x5a7a84))
#define xRam006598f4 (*(xunknown4 *)A(0x6598f4))
#define iRam006598f0 (*(int4 *)A(0x6598f0))
int4 __cdecl sub_41e720(void);
int4 __cdecl sub_41e720(void)

{
  iRam006598f0 = iRam005a7a80;
  xRam006598f4 = xRam005a7a84;
  return iRam005a7a80;
}
#undef iRam005a7a80
#undef xRam005a7a84
#undef xRam006598f4
#undef iRam006598f0

/* 41e740 */
#define xRam006598e4 (*(xunknown4 *)A(0x6598e4))
#define iRam006598e0 (*(int4 *)A(0x6598e0))
#define xRam005a7a8c (*(xunknown4 *)A(0x5a7a8c))
#define iRam005a7a88 (*(int4 *)A(0x5a7a88))
int4 __cdecl sub_41e740(void);
int4 __cdecl sub_41e740(void)

{
  iRam006598e0 = iRam005a7a88;
  xRam006598e4 = xRam005a7a8c;
  return iRam005a7a88;
}
#undef xRam006598e4
#undef iRam006598e0
#undef xRam005a7a8c
#undef iRam005a7a88

/* 41e760 */
#define iRam00659900 (*(int4 *)A(0x659900))
#define xRam00659904 (*(xunknown4 *)A(0x659904))
#define xRam005a7a94 (*(xunknown4 *)A(0x5a7a94))
#define iRam005a7a90 (*(int4 *)A(0x5a7a90))
int4 __cdecl sub_41e760(void);
int4 __cdecl sub_41e760(void)

{
  iRam00659900 = iRam005a7a90;
  xRam00659904 = xRam005a7a94;
  return iRam005a7a90;
}
#undef iRam00659900
#undef xRam00659904
#undef xRam005a7a94
#undef iRam005a7a90

/* 41e780 */
#define fRam006598e8 (*(float8 *)A(0x6598e8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7a80 (*(float8 *)A(0x5a7a80))
int4 __cdecl sub_41e780(void);
int4 __cdecl sub_41e780(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006598e8 = fRam005a7668 / _iRam005a7a80;
  return in_EAX;
}
#undef fRam006598e8
#undef fRam005a7668
#undef _iRam005a7a80

/* 41e7a0 */
#define fRam00659910 (*(float8 *)A(0x659910))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7a80 (*(float8 *)A(0x5a7a80))
int4 __cdecl sub_41e7a0(void);
int4 __cdecl sub_41e7a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659910 = _iRam005a7a80 * fRam005a7670;
  return in_EAX;
}
#undef fRam00659910
#undef fRam005a7670
#undef _iRam005a7a80

/* 41e7c0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7a90 (*(float8 *)A(0x5a7a90))
#define fRam006598f8 (*(float8 *)A(0x6598f8))
int4 __cdecl sub_41e7c0(void);
int4 __cdecl sub_41e7c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006598f8 = fRam005a7678 / _iRam005a7a90;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7a90
#undef fRam006598f8

/* 41e7e0 */
#define _iRam005a7a90 (*(float8 *)A(0x5a7a90))
#define fRam00659908 (*(float8 *)A(0x659908))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_41e7e0(void);
int4 __cdecl sub_41e7e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659908 = _iRam005a7a90 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7a90
#undef fRam00659908
#undef fRam005a7680

/* 41e800 */
#define xRam005a7a9c (*(xunknown4 *)A(0x5a7a9c))
#define iRam00659928 (*(int4 *)A(0x659928))
#define xRam0065992c (*(xunknown4 *)A(0x65992c))
#define iRam005a7a98 (*(int4 *)A(0x5a7a98))
int4 __cdecl sub_41e800(void);
int4 __cdecl sub_41e800(void)

{
  iRam00659928 = iRam005a7a98;
  xRam0065992c = xRam005a7a9c;
  return iRam005a7a98;
}
#undef xRam005a7a9c
#undef iRam00659928
#undef xRam0065992c
#undef iRam005a7a98

/* 41e820 */
#define iRam005a7aa0 (*(int4 *)A(0x5a7aa0))
#define xRam0065991c (*(xunknown4 *)A(0x65991c))
#define xRam005a7aa4 (*(xunknown4 *)A(0x5a7aa4))
#define iRam00659918 (*(int4 *)A(0x659918))
int4 __cdecl sub_41e820(void);
int4 __cdecl sub_41e820(void)

{
  iRam00659918 = iRam005a7aa0;
  xRam0065991c = xRam005a7aa4;
  return iRam005a7aa0;
}
#undef iRam005a7aa0
#undef xRam0065991c
#undef xRam005a7aa4
#undef iRam00659918

/* 41e840 */
#define iRam00659938 (*(int4 *)A(0x659938))
#define iRam005a7aa8 (*(int4 *)A(0x5a7aa8))
#define xRam0065993c (*(xunknown4 *)A(0x65993c))
#define xRam005a7aac (*(xunknown4 *)A(0x5a7aac))
int4 __cdecl sub_41e840(void);
int4 __cdecl sub_41e840(void)

{
  iRam00659938 = iRam005a7aa8;
  xRam0065993c = xRam005a7aac;
  return iRam005a7aa8;
}
#undef iRam00659938
#undef iRam005a7aa8
#undef xRam0065993c
#undef xRam005a7aac

/* 41e860 */
#define _iRam005a7a98 (*(float8 *)A(0x5a7a98))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659920 (*(float8 *)A(0x659920))
int4 __cdecl sub_41e860(void);
int4 __cdecl sub_41e860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659920 = fRam005a7668 / _iRam005a7a98;
  return in_EAX;
}
#undef _iRam005a7a98
#undef fRam005a7668
#undef fRam00659920

/* 41e880 */
#define _iRam005a7a98 (*(float8 *)A(0x5a7a98))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659948 (*(float8 *)A(0x659948))
int4 __cdecl sub_41e880(void);
int4 __cdecl sub_41e880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659948 = _iRam005a7a98 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005a7a98
#undef fRam005a7670
#undef fRam00659948

/* 41e8a0 */
#define fRam00659930 (*(float8 *)A(0x659930))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7aa8 (*(float8 *)A(0x5a7aa8))
int4 __cdecl sub_41e8a0(void);
int4 __cdecl sub_41e8a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659930 = fRam005a7678 / _iRam005a7aa8;
  return in_EAX;
}
#undef fRam00659930
#undef fRam005a7678
#undef _iRam005a7aa8

/* 41e8c0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659940 (*(float8 *)A(0x659940))
#define _iRam005a7aa8 (*(float8 *)A(0x5a7aa8))
int4 __cdecl sub_41e8c0(void);
int4 __cdecl sub_41e8c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659940 = _iRam005a7aa8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00659940
#undef _iRam005a7aa8

/* 41e8e0 */
#define xRam005a7ab4 (*(xunknown4 *)A(0x5a7ab4))
#define xRam00659964 (*(xunknown4 *)A(0x659964))
#define iRam00659960 (*(int4 *)A(0x659960))
#define iRam005a7ab0 (*(int4 *)A(0x5a7ab0))
int4 __cdecl sub_41e8e0(void);
int4 __cdecl sub_41e8e0(void)

{
  iRam00659960 = iRam005a7ab0;
  xRam00659964 = xRam005a7ab4;
  return iRam005a7ab0;
}
#undef xRam005a7ab4
#undef xRam00659964
#undef iRam00659960
#undef iRam005a7ab0

/* 41e900 */
#define iRam00659950 (*(int4 *)A(0x659950))
#define xRam00659954 (*(xunknown4 *)A(0x659954))
#define xRam005a7abc (*(xunknown4 *)A(0x5a7abc))
#define iRam005a7ab8 (*(int4 *)A(0x5a7ab8))
int4 __cdecl sub_41e900(void);
int4 __cdecl sub_41e900(void)

{
  iRam00659950 = iRam005a7ab8;
  xRam00659954 = xRam005a7abc;
  return iRam005a7ab8;
}
#undef iRam00659950
#undef xRam00659954
#undef xRam005a7abc
#undef iRam005a7ab8

/* 41e920 */
#define iRam005a7ac0 (*(int4 *)A(0x5a7ac0))
#define xRam00659974 (*(xunknown4 *)A(0x659974))
#define xRam005a7ac4 (*(xunknown4 *)A(0x5a7ac4))
#define iRam00659970 (*(int4 *)A(0x659970))
int4 __cdecl sub_41e920(void);
int4 __cdecl sub_41e920(void)

{
  iRam00659970 = iRam005a7ac0;
  xRam00659974 = xRam005a7ac4;
  return iRam005a7ac0;
}
#undef iRam005a7ac0
#undef xRam00659974
#undef xRam005a7ac4
#undef iRam00659970

/* 41e940 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7ab0 (*(float8 *)A(0x5a7ab0))
#define fRam00659958 (*(float8 *)A(0x659958))
int4 __cdecl sub_41e940(void);
int4 __cdecl sub_41e940(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659958 = fRam005a7668 / _iRam005a7ab0;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7ab0
#undef fRam00659958

/* 41e960 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659980 (*(float8 *)A(0x659980))
#define _iRam005a7ab0 (*(float8 *)A(0x5a7ab0))
int4 __cdecl sub_41e960(void);
int4 __cdecl sub_41e960(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659980 = _iRam005a7ab0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659980
#undef _iRam005a7ab0

/* 41e980 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659968 (*(float8 *)A(0x659968))
#define _iRam005a7ac0 (*(float8 *)A(0x5a7ac0))
int4 __cdecl sub_41e980(void);
int4 __cdecl sub_41e980(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659968 = fRam005a7678 / _iRam005a7ac0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659968
#undef _iRam005a7ac0

/* 41e9a0 */
#define fRam00659978 (*(float8 *)A(0x659978))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7ac0 (*(float8 *)A(0x5a7ac0))
int4 __cdecl sub_41e9a0(void);
int4 __cdecl sub_41e9a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659978 = _iRam005a7ac0 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659978
#undef fRam005a7680
#undef _iRam005a7ac0

/* 41e9c0 */
#define iRam00659998 (*(int4 *)A(0x659998))
#define xRam005a7acc (*(xunknown4 *)A(0x5a7acc))
#define xRam0065999c (*(xunknown4 *)A(0x65999c))
#define iRam005a7ac8 (*(int4 *)A(0x5a7ac8))
int4 __cdecl sub_41e9c0(void);
int4 __cdecl sub_41e9c0(void)

{
  iRam00659998 = iRam005a7ac8;
  xRam0065999c = xRam005a7acc;
  return iRam005a7ac8;
}
#undef iRam00659998
#undef xRam005a7acc
#undef xRam0065999c
#undef iRam005a7ac8

/* 41e9e0 */
#define iRam00659988 (*(int4 *)A(0x659988))
#define xRam0065998c (*(xunknown4 *)A(0x65998c))
#define iRam005a7ad0 (*(int4 *)A(0x5a7ad0))
#define xRam005a7ad4 (*(xunknown4 *)A(0x5a7ad4))
int4 __cdecl sub_41e9e0(void);
int4 __cdecl sub_41e9e0(void)

{
  iRam00659988 = iRam005a7ad0;
  xRam0065998c = xRam005a7ad4;
  return iRam005a7ad0;
}
#undef iRam00659988
#undef xRam0065998c
#undef iRam005a7ad0
#undef xRam005a7ad4

/* 41ea00 */
#define iRam005a7ad8 (*(int4 *)A(0x5a7ad8))
#define xRam006599ac (*(xunknown4 *)A(0x6599ac))
#define iRam006599a8 (*(int4 *)A(0x6599a8))
#define xRam005a7adc (*(xunknown4 *)A(0x5a7adc))
int4 __cdecl sub_41ea00(void);
int4 __cdecl sub_41ea00(void)

{
  iRam006599a8 = iRam005a7ad8;
  xRam006599ac = xRam005a7adc;
  return iRam005a7ad8;
}
#undef iRam005a7ad8
#undef xRam006599ac
#undef iRam006599a8
#undef xRam005a7adc

/* 41ea20 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7ac8 (*(float8 *)A(0x5a7ac8))
#define fRam00659990 (*(float8 *)A(0x659990))
int4 __cdecl sub_41ea20(void);
int4 __cdecl sub_41ea20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659990 = fRam005a7668 / _iRam005a7ac8;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7ac8
#undef fRam00659990

/* 41ea40 */
#define fRam006599b8 (*(float8 *)A(0x6599b8))
#define _iRam005a7ac8 (*(float8 *)A(0x5a7ac8))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_41ea40(void);
int4 __cdecl sub_41ea40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006599b8 = _iRam005a7ac8 * fRam005a7670;
  return in_EAX;
}
#undef fRam006599b8
#undef _iRam005a7ac8
#undef fRam005a7670

/* 41ea60 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006599a0 (*(float8 *)A(0x6599a0))
#define _iRam005a7ad8 (*(float8 *)A(0x5a7ad8))
int4 __cdecl sub_41ea60(void);
int4 __cdecl sub_41ea60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006599a0 = fRam005a7678 / _iRam005a7ad8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006599a0
#undef _iRam005a7ad8

/* 41ea80 */
#define _iRam005a7ad8 (*(float8 *)A(0x5a7ad8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006599b0 (*(float8 *)A(0x6599b0))
int4 __cdecl sub_41ea80(void);
int4 __cdecl sub_41ea80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006599b0 = _iRam005a7ad8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7ad8
#undef fRam005a7680
#undef fRam006599b0

/* 41eaa0 */
#define iRam006599d0 (*(int4 *)A(0x6599d0))
#define iRam005a7ae0 (*(int4 *)A(0x5a7ae0))
#define xRam005a7ae4 (*(xunknown4 *)A(0x5a7ae4))
#define xRam006599d4 (*(xunknown4 *)A(0x6599d4))
int4 __cdecl sub_41eaa0(void);
int4 __cdecl sub_41eaa0(void)

{
  iRam006599d0 = iRam005a7ae0;
  xRam006599d4 = xRam005a7ae4;
  return iRam005a7ae0;
}
#undef iRam006599d0
#undef iRam005a7ae0
#undef xRam005a7ae4
#undef xRam006599d4

/* 41eac0 */
#define xRam006599c4 (*(xunknown4 *)A(0x6599c4))
#define iRam005a7ae8 (*(int4 *)A(0x5a7ae8))
#define xRam005a7aec (*(xunknown4 *)A(0x5a7aec))
#define iRam006599c0 (*(int4 *)A(0x6599c0))
int4 __cdecl sub_41eac0(void);
int4 __cdecl sub_41eac0(void)

{
  iRam006599c0 = iRam005a7ae8;
  xRam006599c4 = xRam005a7aec;
  return iRam005a7ae8;
}
#undef xRam006599c4
#undef iRam005a7ae8
#undef xRam005a7aec
#undef iRam006599c0

/* 41eae0 */
#define xRam005a7af4 (*(xunknown4 *)A(0x5a7af4))
#define iRam005a7af0 (*(int4 *)A(0x5a7af0))
#define iRam006599e0 (*(int4 *)A(0x6599e0))
#define xRam006599e4 (*(xunknown4 *)A(0x6599e4))
int4 __cdecl sub_41eae0(void);
int4 __cdecl sub_41eae0(void)

{
  iRam006599e0 = iRam005a7af0;
  xRam006599e4 = xRam005a7af4;
  return iRam005a7af0;
}
#undef xRam005a7af4
#undef iRam005a7af0
#undef iRam006599e0
#undef xRam006599e4

/* 41eb00 */
#define fRam006599c8 (*(float8 *)A(0x6599c8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7ae0 (*(float8 *)A(0x5a7ae0))
int4 __cdecl sub_41eb00(void);
int4 __cdecl sub_41eb00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006599c8 = fRam005a7668 / _iRam005a7ae0;
  return in_EAX;
}
#undef fRam006599c8
#undef fRam005a7668
#undef _iRam005a7ae0

/* 41eb20 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam006599f0 (*(float8 *)A(0x6599f0))
#define _iRam005a7ae0 (*(float8 *)A(0x5a7ae0))
int4 __cdecl sub_41eb20(void);
int4 __cdecl sub_41eb20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006599f0 = _iRam005a7ae0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam006599f0
#undef _iRam005a7ae0

/* 41eb40 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam006599d8 (*(float8 *)A(0x6599d8))
#define _iRam005a7af0 (*(float8 *)A(0x5a7af0))
int4 __cdecl sub_41eb40(void);
int4 __cdecl sub_41eb40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006599d8 = fRam005a7678 / _iRam005a7af0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam006599d8
#undef _iRam005a7af0

/* 41eb60 */
#define _iRam005a7af0 (*(float8 *)A(0x5a7af0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006599e8 (*(float8 *)A(0x6599e8))
int4 __cdecl sub_41eb60(void);
int4 __cdecl sub_41eb60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006599e8 = _iRam005a7af0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7af0
#undef fRam005a7680
#undef fRam006599e8

/* 41eb80 */
#define iRam00659a08 (*(int4 *)A(0x659a08))
#define iRam005a7af8 (*(int4 *)A(0x5a7af8))
#define xRam005a7afc (*(xunknown4 *)A(0x5a7afc))
#define xRam00659a0c (*(xunknown4 *)A(0x659a0c))
int4 __cdecl sub_41eb80(void);
int4 __cdecl sub_41eb80(void)

{
  iRam00659a08 = iRam005a7af8;
  xRam00659a0c = xRam005a7afc;
  return iRam005a7af8;
}
#undef iRam00659a08
#undef iRam005a7af8
#undef xRam005a7afc
#undef xRam00659a0c

/* 41eba0 */
#define iRam006599f8 (*(int4 *)A(0x6599f8))
#define iRam005a7b00 (*(int4 *)A(0x5a7b00))
#define xRam006599fc (*(xunknown4 *)A(0x6599fc))
#define xRam005a7b04 (*(xunknown4 *)A(0x5a7b04))
int4 __cdecl sub_41eba0(void);
int4 __cdecl sub_41eba0(void)

{
  iRam006599f8 = iRam005a7b00;
  xRam006599fc = xRam005a7b04;
  return iRam005a7b00;
}
#undef iRam006599f8
#undef iRam005a7b00
#undef xRam006599fc
#undef xRam005a7b04

/* 41ebc0 */
#define iRam005a7b08 (*(int4 *)A(0x5a7b08))
#define xRam005a7b0c (*(xunknown4 *)A(0x5a7b0c))
#define iRam00659a18 (*(int4 *)A(0x659a18))
#define xRam00659a1c (*(xunknown4 *)A(0x659a1c))
int4 __cdecl sub_41ebc0(void);
int4 __cdecl sub_41ebc0(void)

{
  iRam00659a18 = iRam005a7b08;
  xRam00659a1c = xRam005a7b0c;
  return iRam005a7b08;
}
#undef iRam005a7b08
#undef xRam005a7b0c
#undef iRam00659a18
#undef xRam00659a1c

/* 41ebe0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659a00 (*(float8 *)A(0x659a00))
#define _iRam005a7af8 (*(float8 *)A(0x5a7af8))
int4 __cdecl sub_41ebe0(void);
int4 __cdecl sub_41ebe0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a00 = fRam005a7668 / _iRam005a7af8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00659a00
#undef _iRam005a7af8

/* 41ec00 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659a28 (*(float8 *)A(0x659a28))
#define _iRam005a7af8 (*(float8 *)A(0x5a7af8))
int4 __cdecl sub_41ec00(void);
int4 __cdecl sub_41ec00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a28 = _iRam005a7af8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659a28
#undef _iRam005a7af8

/* 41ec20 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00659a10 (*(float8 *)A(0x659a10))
#define _iRam005a7b08 (*(float8 *)A(0x5a7b08))
int4 __cdecl sub_41ec20(void);
int4 __cdecl sub_41ec20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a10 = fRam005a7678 / _iRam005a7b08;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00659a10
#undef _iRam005a7b08

/* 41ec40 */
#define fRam00659a20 (*(float8 *)A(0x659a20))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7b08 (*(float8 *)A(0x5a7b08))
int4 __cdecl sub_41ec40(void);
int4 __cdecl sub_41ec40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a20 = _iRam005a7b08 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659a20
#undef fRam005a7680
#undef _iRam005a7b08

/* 41ec60 */
#define xRam005a7b14 (*(xunknown4 *)A(0x5a7b14))
#define iRam00659a40 (*(int4 *)A(0x659a40))
#define xRam00659a44 (*(xunknown4 *)A(0x659a44))
#define iRam005a7b10 (*(int4 *)A(0x5a7b10))
int4 __cdecl sub_41ec60(void);
int4 __cdecl sub_41ec60(void)

{
  iRam00659a40 = iRam005a7b10;
  xRam00659a44 = xRam005a7b14;
  return iRam005a7b10;
}
#undef xRam005a7b14
#undef iRam00659a40
#undef xRam00659a44
#undef iRam005a7b10

/* 41ec80 */
#define iRam005a7b18 (*(int4 *)A(0x5a7b18))
#define xRam005a7b1c (*(xunknown4 *)A(0x5a7b1c))
#define iRam00659a30 (*(int4 *)A(0x659a30))
#define xRam00659a34 (*(xunknown4 *)A(0x659a34))
int4 __cdecl sub_41ec80(void);
int4 __cdecl sub_41ec80(void)

{
  iRam00659a30 = iRam005a7b18;
  xRam00659a34 = xRam005a7b1c;
  return iRam005a7b18;
}
#undef iRam005a7b18
#undef xRam005a7b1c
#undef iRam00659a30
#undef xRam00659a34

/* 41eca0 */
#define xRam005a7b24 (*(xunknown4 *)A(0x5a7b24))
#define iRam00659a50 (*(int4 *)A(0x659a50))
#define xRam00659a54 (*(xunknown4 *)A(0x659a54))
#define iRam005a7b20 (*(int4 *)A(0x5a7b20))
int4 __cdecl sub_41eca0(void);
int4 __cdecl sub_41eca0(void)

{
  iRam00659a50 = iRam005a7b20;
  xRam00659a54 = xRam005a7b24;
  return iRam005a7b20;
}
#undef xRam005a7b24
#undef iRam00659a50
#undef xRam00659a54
#undef iRam005a7b20

/* 41ecc0 */
#define _iRam005a7b10 (*(float8 *)A(0x5a7b10))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659a38 (*(float8 *)A(0x659a38))
int4 __cdecl sub_41ecc0(void);
int4 __cdecl sub_41ecc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a38 = fRam005a7668 / _iRam005a7b10;
  return in_EAX;
}
#undef _iRam005a7b10
#undef fRam005a7668
#undef fRam00659a38

/* 41ece0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005a7b10 (*(float8 *)A(0x5a7b10))
#define fRam00659a60 (*(float8 *)A(0x659a60))
int4 __cdecl sub_41ece0(void);
int4 __cdecl sub_41ece0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a60 = fRam005a7b10 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005a7b10
#undef fRam00659a60

/* 41ed00 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a7b20 (*(float8 *)A(0x5a7b20))
#define fRam00659a48 (*(float8 *)A(0x659a48))
int4 __cdecl sub_41ed00(void);
int4 __cdecl sub_41ed00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a48 = fRam005a7678 / fRam005a7b20;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005a7b20
#undef fRam00659a48

/* 41ed20 */
#define fRam00659a58 (*(float8 *)A(0x659a58))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005a7b20 (*(float8 *)A(0x5a7b20))
int4 __cdecl sub_41ed20(void);
int4 __cdecl sub_41ed20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a58 = fRam005a7b20 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659a58
#undef fRam005a7680
#undef fRam005a7b20

/* 41ed40 */
#define iRam00659a78 (*(int4 *)A(0x659a78))
#define xRam00659a7c (*(xunknown4 *)A(0x659a7c))
#define iRam005a7b28 (*(int4 *)A(0x5a7b28))
#define xRam005a7b2c (*(xunknown4 *)A(0x5a7b2c))
int4 __cdecl sub_41ed40(void);
int4 __cdecl sub_41ed40(void)

{
  iRam00659a78 = iRam005a7b28;
  xRam00659a7c = xRam005a7b2c;
  return iRam005a7b28;
}
#undef iRam00659a78
#undef xRam00659a7c
#undef iRam005a7b28
#undef xRam005a7b2c

/* 41ed60 */
#define xRam005a7b34 (*(xunknown4 *)A(0x5a7b34))
#define xRam00659a6c (*(xunknown4 *)A(0x659a6c))
#define iRam00659a68 (*(int4 *)A(0x659a68))
#define iRam005a7b30 (*(int4 *)A(0x5a7b30))
int4 __cdecl sub_41ed60(void);
int4 __cdecl sub_41ed60(void)

{
  iRam00659a68 = iRam005a7b30;
  xRam00659a6c = xRam005a7b34;
  return iRam005a7b30;
}
#undef xRam005a7b34
#undef xRam00659a6c
#undef iRam00659a68
#undef iRam005a7b30

/* 41ed80 */
#define xRam005a7b3c (*(xunknown4 *)A(0x5a7b3c))
#define iRam005a7b38 (*(int4 *)A(0x5a7b38))
#define xRam00659a8c (*(xunknown4 *)A(0x659a8c))
#define iRam00659a88 (*(int4 *)A(0x659a88))
int4 __cdecl sub_41ed80(void);
int4 __cdecl sub_41ed80(void)

{
  iRam00659a88 = iRam005a7b38;
  xRam00659a8c = xRam005a7b3c;
  return iRam005a7b38;
}
#undef xRam005a7b3c
#undef iRam005a7b38
#undef xRam00659a8c
#undef iRam00659a88

/* 41eda0 */
#define fRam00659a70 (*(float8 *)A(0x659a70))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7b28 (*(float8 *)A(0x5a7b28))
int4 __cdecl sub_41eda0(void);
int4 __cdecl sub_41eda0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a70 = fRam005a7668 / _iRam005a7b28;
  return in_EAX;
}
#undef fRam00659a70
#undef fRam005a7668
#undef _iRam005a7b28

/* 41edc0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00659a98 (*(float8 *)A(0x659a98))
#define _iRam005a7b28 (*(float8 *)A(0x5a7b28))
int4 __cdecl sub_41edc0(void);
int4 __cdecl sub_41edc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a98 = _iRam005a7b28 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00659a98
#undef _iRam005a7b28

/* 41ede0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7b38 (*(float8 *)A(0x5a7b38))
#define fRam00659a80 (*(float8 *)A(0x659a80))
int4 __cdecl sub_41ede0(void);
int4 __cdecl sub_41ede0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a80 = fRam005a7678 / _iRam005a7b38;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7b38
#undef fRam00659a80

/* 41ee00 */
#define fRam00659a90 (*(float8 *)A(0x659a90))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7b38 (*(float8 *)A(0x5a7b38))
int4 __cdecl sub_41ee00(void);
int4 __cdecl sub_41ee00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659a90 = _iRam005a7b38 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659a90
#undef fRam005a7680
#undef _iRam005a7b38

/* 41ee20 */
#define xRam005a7b44 (*(xunknown4 *)A(0x5a7b44))
#define iRam005a7b40 (*(int4 *)A(0x5a7b40))
#define xRam00659ab4 (*(xunknown4 *)A(0x659ab4))
#define iRam00659ab0 (*(int4 *)A(0x659ab0))
int4 __cdecl sub_41ee20(void);
int4 __cdecl sub_41ee20(void)

{
  iRam00659ab0 = iRam005a7b40;
  xRam00659ab4 = xRam005a7b44;
  return iRam005a7b40;
}
#undef xRam005a7b44
#undef iRam005a7b40
#undef xRam00659ab4
#undef iRam00659ab0

/* 41ee40 */
#define xRam005a7b4c (*(xunknown4 *)A(0x5a7b4c))
#define iRam00659aa0 (*(int4 *)A(0x659aa0))
#define iRam005a7b48 (*(int4 *)A(0x5a7b48))
#define xRam00659aa4 (*(xunknown4 *)A(0x659aa4))
int4 __cdecl sub_41ee40(void);
int4 __cdecl sub_41ee40(void)

{
  iRam00659aa0 = iRam005a7b48;
  xRam00659aa4 = xRam005a7b4c;
  return iRam005a7b48;
}
#undef xRam005a7b4c
#undef iRam00659aa0
#undef iRam005a7b48
#undef xRam00659aa4

/* 41ee60 */
#define iRam005a7b50 (*(int4 *)A(0x5a7b50))
#define xRam005a7b54 (*(xunknown4 *)A(0x5a7b54))
#define xRam00659ac4 (*(xunknown4 *)A(0x659ac4))
#define iRam00659ac0 (*(int4 *)A(0x659ac0))
int4 __cdecl sub_41ee60(void);
int4 __cdecl sub_41ee60(void)

{
  iRam00659ac0 = iRam005a7b50;
  xRam00659ac4 = xRam005a7b54;
  return iRam005a7b50;
}
#undef iRam005a7b50
#undef xRam005a7b54
#undef xRam00659ac4
#undef iRam00659ac0

/* 41ee80 */
#define _iRam005a7b40 (*(float8 *)A(0x5a7b40))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00659aa8 (*(float8 *)A(0x659aa8))
int4 __cdecl sub_41ee80(void);
int4 __cdecl sub_41ee80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659aa8 = fRam005a7668 / _iRam005a7b40;
  return in_EAX;
}
#undef _iRam005a7b40
#undef fRam005a7668
#undef fRam00659aa8

/* 41eea0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7b40 (*(float8 *)A(0x5a7b40))
#define fRam00659ad0 (*(float8 *)A(0x659ad0))
int4 __cdecl sub_41eea0(void);
int4 __cdecl sub_41eea0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ad0 = _iRam005a7b40 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7b40
#undef fRam00659ad0

/* 41eec0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7b50 (*(float8 *)A(0x5a7b50))
#define fRam00659ab8 (*(float8 *)A(0x659ab8))
int4 __cdecl sub_41eec0(void);
int4 __cdecl sub_41eec0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ab8 = fRam005a7678 / _iRam005a7b50;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7b50
#undef fRam00659ab8

/* 41eee0 */
#define _iRam005a7b50 (*(float8 *)A(0x5a7b50))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00659ac8 (*(float8 *)A(0x659ac8))
int4 __cdecl sub_41eee0(void);
int4 __cdecl sub_41eee0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ac8 = _iRam005a7b50 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005a7b50
#undef fRam005a7680
#undef fRam00659ac8

/* 41ef00 */
#define iRam00659ae8 (*(int4 *)A(0x659ae8))
#define xRam005a7b5c (*(xunknown4 *)A(0x5a7b5c))
#define iRam005a7b58 (*(int4 *)A(0x5a7b58))
#define xRam00659aec (*(xunknown4 *)A(0x659aec))
int4 __cdecl sub_41ef00(void);
int4 __cdecl sub_41ef00(void)

{
  iRam00659ae8 = iRam005a7b58;
  xRam00659aec = xRam005a7b5c;
  return iRam005a7b58;
}
#undef iRam00659ae8
#undef xRam005a7b5c
#undef iRam005a7b58
#undef xRam00659aec

/* 41ef20 */
#define iRam00659ad8 (*(int4 *)A(0x659ad8))
#define xRam00659adc (*(xunknown4 *)A(0x659adc))
#define xRam005a7b64 (*(xunknown4 *)A(0x5a7b64))
#define iRam005a7b60 (*(int4 *)A(0x5a7b60))
int4 __cdecl sub_41ef20(void);
int4 __cdecl sub_41ef20(void)

{
  iRam00659ad8 = iRam005a7b60;
  xRam00659adc = xRam005a7b64;
  return iRam005a7b60;
}
#undef iRam00659ad8
#undef xRam00659adc
#undef xRam005a7b64
#undef iRam005a7b60

/* 41ef40 */
#define iRam00659af8 (*(int4 *)A(0x659af8))
#define xRam005a7b6c (*(xunknown4 *)A(0x5a7b6c))
#define xRam00659afc (*(xunknown4 *)A(0x659afc))
#define iRam005a7b68 (*(int4 *)A(0x5a7b68))
int4 __cdecl sub_41ef40(void);
int4 __cdecl sub_41ef40(void)

{
  iRam00659af8 = iRam005a7b68;
  xRam00659afc = xRam005a7b6c;
  return iRam005a7b68;
}
#undef iRam00659af8
#undef xRam005a7b6c
#undef xRam00659afc
#undef iRam005a7b68

/* 41ef60 */
#define fRam00659ae0 (*(float8 *)A(0x659ae0))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7b58 (*(float8 *)A(0x5a7b58))
int4 __cdecl sub_41ef60(void);
int4 __cdecl sub_41ef60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659ae0 = fRam005a7668 / _iRam005a7b58;
  return in_EAX;
}
#undef fRam00659ae0
#undef fRam005a7668
#undef _iRam005a7b58

/* 41ef80 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7b58 (*(float8 *)A(0x5a7b58))
#define fRam00659b08 (*(float8 *)A(0x659b08))
int4 __cdecl sub_41ef80(void);
int4 __cdecl sub_41ef80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b08 = _iRam005a7b58 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7b58
#undef fRam00659b08

/* 41efa0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7b68 (*(float8 *)A(0x5a7b68))
#define fRam00659af0 (*(float8 *)A(0x659af0))
int4 __cdecl sub_41efa0(void);
int4 __cdecl sub_41efa0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659af0 = fRam005a7678 / _iRam005a7b68;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a7b68
#undef fRam00659af0

/* 41efc0 */
#define fRam00659b00 (*(float8 *)A(0x659b00))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7b68 (*(float8 *)A(0x5a7b68))
int4 __cdecl sub_41efc0(void);
int4 __cdecl sub_41efc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00659b00 = _iRam005a7b68 * fRam005a7680;
  return in_EAX;
}
#undef fRam00659b00
#undef fRam005a7680
#undef _iRam005a7b68

/* 41efe0 */
#define xRam00659b24 (*(xunknown4 *)A(0x659b24))
#define iRam00659b20 (*(int4 *)A(0x659b20))
#define iRam005a7b70 (*(int4 *)A(0x5a7b70))
#define xRam005a7b74 (*(xunknown4 *)A(0x5a7b74))
int4 __cdecl sub_41efe0(void);
int4 __cdecl sub_41efe0(void)

{
  iRam00659b20 = iRam005a7b70;
  xRam00659b24 = xRam005a7b74;
  return iRam005a7b70;
}
#undef xRam00659b24
#undef iRam00659b20
#undef iRam005a7b70
#undef xRam005a7b74
