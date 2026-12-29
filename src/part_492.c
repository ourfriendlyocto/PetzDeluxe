#include "petz.h"

/* 4920d0 */
extern void __thiscall XTexture__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4920d0(int4 *this, int4 a1);
int4 __thiscall sub_4920d0(int4 *this, int4 a1)

{
  XTexture__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4928d0 */
#define xRam00669714 (*(xunknown4 *)A(0x669714))
#define iRam00669710 (*(int4 *)A(0x669710))
#define xRam005ab51c (*(xunknown4 *)A(0x5ab51c))
#define iRam005ab518 (*(int4 *)A(0x5ab518))
int4 __cdecl sub_4928d0(void);
int4 __cdecl sub_4928d0(void)

{
  iRam00669710 = iRam005ab518;
  xRam00669714 = xRam005ab51c;
  return iRam005ab518;
}
#undef xRam00669714
#undef iRam00669710
#undef xRam005ab51c
#undef iRam005ab518

/* 4928f0 */
#define xRam005ab524 (*(xunknown4 *)A(0x5ab524))
#define iRam00669730 (*(int4 *)A(0x669730))
#define iRam005ab520 (*(int4 *)A(0x5ab520))
#define xRam00669734 (*(xunknown4 *)A(0x669734))
int4 __cdecl sub_4928f0(void);
int4 __cdecl sub_4928f0(void)

{
  iRam00669730 = iRam005ab520;
  xRam00669734 = xRam005ab524;
  return iRam005ab520;
}
#undef xRam005ab524
#undef iRam00669730
#undef iRam005ab520
#undef xRam00669734

/* 492910 */
#define fRam00669718 (*(float8 *)A(0x669718))
#define _iRam005ab510 (*(float8 *)A(0x5ab510))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_492910(void);
int4 __cdecl sub_492910(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669718 = fRam005a7668 / _iRam005ab510;
  return in_EAX;
}
#undef fRam00669718
#undef _iRam005ab510
#undef fRam005a7668

/* 492930 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005ab510 (*(float8 *)A(0x5ab510))
#define fRam00669748 (*(float8 *)A(0x669748))
int4 __cdecl sub_492930(void);
int4 __cdecl sub_492930(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669748 = _iRam005ab510 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005ab510
#undef fRam00669748

/* 492950 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669728 (*(float8 *)A(0x669728))
#define _iRam005ab520 (*(float8 *)A(0x5ab520))
int4 __cdecl sub_492950(void);
int4 __cdecl sub_492950(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669728 = fRam005a7678 / _iRam005ab520;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669728
#undef _iRam005ab520

/* 492970 */
#define fRam00669738 (*(float8 *)A(0x669738))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005ab520 (*(float8 *)A(0x5ab520))
int4 __cdecl sub_492970(void);
int4 __cdecl sub_492970(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669738 = _iRam005ab520 * fRam005a7680;
  return in_EAX;
}
#undef fRam00669738
#undef fRam005a7680
#undef _iRam005ab520

/* 492990 */
extern int4 __thiscall sub_4927d0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_492990(int4 *this, int4 a1);
int4 __thiscall sub_492990(int4 *this, int4 a1)

{
  sub_4927d0(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4929b0 */
extern void __thiscall XDLink__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4929b0(int4 *this, int4 a1);
int4 __thiscall sub_4929b0(int4 *this, int4 a1)

{
  XDLink__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4927d0 */
int4 __thiscall sub_4927d0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4927d0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab574);
  piVar1 = (int4 *)this[3];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    if ((int4 *)this[1] != this) {
      piVar1[3] = piVar1[3] + -1;
      if ((int4 *)this[1] != this) {
        ((int4 *)this[1])[2] = this[2];
        *(int4 *)(this[2] + 4) = this[1];
        this[2] = (int4)this;
        this[1] = (int4)this;
      }
    }
    this[3] = 0;
    if ((piVar1 != (int4 *)0x0) && (piVar1[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
  }
  piVar1 = (int4 *)this[1];
  *this = A(0x5a76ac);
  if (piVar1 != this) {
    piVar1[2] = this[2];
    piVar1 = (int4 *)this[1];
    *(int4 **)(this[2] + 4) = piVar1;
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 492870 */
int4 __thiscall sub_492870(int4 *this, int4 a1);
int4 __thiscall sub_492870(int4 *this, int4 a1)

{
  if (a1 != this[3]) {
    if ((int4 *)this[1] != this) {
      ((int4 *)this[1])[2] = this[2];
      *(int4 *)(this[2] + 4) = this[1];
      this[2] = (int4)this;
      this[1] = (int4)this;
    }
    this[3] = a1;
    if (a1 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(a1));
    }
  }
  return a1;
}

/* 4928b0 */
#define xRam00669724 (*(xunknown4 *)A(0x669724))
#define iRam00669720 (*(int4 *)A(0x669720))
#define xRam005ab514 (*(xunknown4 *)A(0x5ab514))
#define iRam005ab510 (*(int4 *)A(0x5ab510))
int4 __cdecl sub_4928b0(void);
int4 __cdecl sub_4928b0(void)

{
  iRam00669720 = iRam005ab510;
  xRam00669724 = xRam005ab514;
  return iRam005ab510;
}
#undef xRam00669724
#undef iRam00669720
#undef xRam005ab514
#undef iRam005ab510

/* 4929d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_492ad0(int4 a1, int4 a2);
int4 __thiscall sub_4929d0(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_4929d0(int4 *this, int4 a1)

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
    sub_492ad0(iVar3,this[1]);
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
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(iVar3));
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

/* 492ad0 */
int4 __stdcall sub_492ad0(int4 a1, int4 a2);
int4 __stdcall sub_492ad0(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0xfffffffU) << 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(int4 *)(a1 + 8) = a1;
        *(int4 *)(a1 + 4) = a1;
        *(xunknown4 *)(a1 + 0xc) = 0;
        *(xunknown4 *)a1 = A(0x5ab53c);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 492b20 */
int4 __cdecl sub_492b20(void);
int4 __cdecl sub_492b20(void)

{
  return 8;
}

/* 492b30 */
#define xRam005ab594 (*(xunknown4 *)A(0x5ab594))
#define xRam00669764 (*(xunknown4 *)A(0x669764))
#define iRam00669760 (*(int4 *)A(0x669760))
#define iRam005ab590 (*(int4 *)A(0x5ab590))
int4 __cdecl sub_492b30(void);
int4 __cdecl sub_492b30(void)

{
  iRam00669760 = iRam005ab590;
  xRam00669764 = xRam005ab594;
  return iRam005ab590;
}
#undef xRam005ab594
#undef xRam00669764
#undef iRam00669760
#undef iRam005ab590

/* 492b50 */
#define iRam005ab598 (*(int4 *)A(0x5ab598))
#define xRam005ab59c (*(xunknown4 *)A(0x5ab59c))
#define xRam00669754 (*(xunknown4 *)A(0x669754))
#define iRam00669750 (*(int4 *)A(0x669750))
int4 __cdecl sub_492b50(void);
int4 __cdecl sub_492b50(void)

{
  iRam00669750 = iRam005ab598;
  xRam00669754 = xRam005ab59c;
  return iRam005ab598;
}
#undef iRam005ab598
#undef xRam005ab59c
#undef xRam00669754
#undef iRam00669750

/* 492b70 */
#define xRam005ab5a4 (*(xunknown4 *)A(0x5ab5a4))
#define iRam00669770 (*(int4 *)A(0x669770))
#define iRam005ab5a0 (*(int4 *)A(0x5ab5a0))
#define xRam00669774 (*(xunknown4 *)A(0x669774))
int4 __cdecl sub_492b70(void);
int4 __cdecl sub_492b70(void)

{
  iRam00669770 = iRam005ab5a0;
  xRam00669774 = xRam005ab5a4;
  return iRam005ab5a0;
}
#undef xRam005ab5a4
#undef iRam00669770
#undef iRam005ab5a0
#undef xRam00669774

/* 492b90 */
#define _iRam005ab590 (*(float8 *)A(0x5ab590))
#define fRam00669758 (*(float8 *)A(0x669758))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_492b90(void);
int4 __cdecl sub_492b90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669758 = fRam005a7668 / _iRam005ab590;
  return in_EAX;
}
#undef _iRam005ab590
#undef fRam00669758
#undef fRam005a7668

/* 492bb0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669780 (*(float8 *)A(0x669780))
#define fRam005ab590 (*(float8 *)A(0x5ab590))
int4 __cdecl sub_492bb0(void);
int4 __cdecl sub_492bb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669780 = fRam005ab590 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669780
#undef fRam005ab590

/* 492bd0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005ab5a0 (*(float8 *)A(0x5ab5a0))
#define fRam00669768 (*(float8 *)A(0x669768))
int4 __cdecl sub_492bd0(void);
int4 __cdecl sub_492bd0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669768 = fRam005a7678 / fRam005ab5a0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005ab5a0
#undef fRam00669768

/* 492bf0 */
#define fRam005ab5a0 (*(float8 *)A(0x5ab5a0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669778 (*(float8 *)A(0x669778))
int4 __cdecl sub_492bf0(void);
int4 __cdecl sub_492bf0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669778 = fRam005ab5a0 * fRam005a7680;
  return in_EAX;
}
#undef fRam005ab5a0
#undef fRam005a7680
#undef fRam00669778

/* 492d00 */
extern void __thiscall Sprite_Ball__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_492d00(int4 *this, int4 a1);
int4 __thiscall sub_492d00(int4 *this, int4 a1)

{
  Sprite_Ball__dtor(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 492dc0 */
extern void __thiscall ToySprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_492dc0(int4 *this, int4 a1);
int4 __thiscall sub_492dc0(int4 *this, int4 a1)

{
  ToySprite__dtor(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
