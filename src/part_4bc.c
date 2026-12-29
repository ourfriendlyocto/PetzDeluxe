#include "petz.h"

/* 4bc030 */
#define iRam0066a5e0 (*(int4 *)A(0x66a5e0))
#define xRam0066a5e4 (*(xunknown4 *)A(0x66a5e4))
#define xRam005b680c (*(xunknown4 *)A(0x5b680c))
#define iRam005b6808 (*(int4 *)A(0x5b6808))
int4 __cdecl sub_4bc030(void);
int4 __cdecl sub_4bc030(void)

{
  iRam0066a5e0 = iRam005b6808;
  xRam0066a5e4 = xRam005b680c;
  return iRam005b6808;
}
#undef iRam0066a5e0
#undef xRam0066a5e4
#undef xRam005b680c
#undef iRam005b6808

/* 4bc050 */
#define iRam005b6810 (*(int4 *)A(0x5b6810))
#define xRam005b6814 (*(xunknown4 *)A(0x5b6814))
#define iRam0066a5d0 (*(int4 *)A(0x66a5d0))
#define xRam0066a5d4 (*(xunknown4 *)A(0x66a5d4))
int4 __cdecl sub_4bc050(void);
int4 __cdecl sub_4bc050(void)

{
  iRam0066a5d0 = iRam005b6810;
  xRam0066a5d4 = xRam005b6814;
  return iRam005b6810;
}
#undef iRam005b6810
#undef xRam005b6814
#undef iRam0066a5d0
#undef xRam0066a5d4

/* 4bc070 */
#define xRam005b681c (*(xunknown4 *)A(0x5b681c))
#define iRam0066a5f0 (*(int4 *)A(0x66a5f0))
#define xRam0066a5f4 (*(xunknown4 *)A(0x66a5f4))
#define iRam005b6818 (*(int4 *)A(0x5b6818))
int4 __cdecl sub_4bc070(void);
int4 __cdecl sub_4bc070(void)

{
  iRam0066a5f0 = iRam005b6818;
  xRam0066a5f4 = xRam005b681c;
  return iRam005b6818;
}
#undef xRam005b681c
#undef iRam0066a5f0
#undef xRam0066a5f4
#undef iRam005b6818

/* 4bc090 */
#define fRam0066a5d8 (*(float8 *)A(0x66a5d8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b6808 (*(float8 *)A(0x5b6808))
int4 __cdecl sub_4bc090(void);
int4 __cdecl sub_4bc090(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a5d8 = fRam005a7668 / _iRam005b6808;
  return in_EAX;
}
#undef fRam0066a5d8
#undef fRam005a7668
#undef _iRam005b6808

/* 4bc0b0 */
#define fRam0066a600 (*(float8 *)A(0x66a600))
#define _iRam005b6808 (*(float8 *)A(0x5b6808))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_4bc0b0(void);
int4 __cdecl sub_4bc0b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a600 = _iRam005b6808 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066a600
#undef _iRam005b6808
#undef fRam005a7670

/* 4bc0d0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b6818 (*(float8 *)A(0x5b6818))
#define fRam0066a5e8 (*(float8 *)A(0x66a5e8))
int4 __cdecl sub_4bc0d0(void);
int4 __cdecl sub_4bc0d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a5e8 = fRam005a7678 / _iRam005b6818;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b6818
#undef fRam0066a5e8

/* 4bc0f0 */
#define _iRam005b6818 (*(float8 *)A(0x5b6818))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066a5f8 (*(float8 *)A(0x66a5f8))
int4 __cdecl sub_4bc0f0(void);
int4 __cdecl sub_4bc0f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a5f8 = _iRam005b6818 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b6818
#undef fRam005a7680
#undef fRam0066a5f8

/* 4bc110 */
extern int4 __thiscall sub_4bc130(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4bc110(int4 *this, int4 a1);
int4 __thiscall sub_4bc110(int4 *this, int4 a1)

{
  sub_4bc130(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4bc130 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4bc130(int4 *this);
int4 __thiscall sub_4bc130(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  
  *this = A(0x5b6824);
  iVar1 = 0;
  if ((void *)this[2] != (void *)0x0) {
    PetzDelete((void *)this[2]);
    this[2] = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 4bc290 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4bc3f0(int4 a1, int4 a2);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall sub_4bc290(int4 *this);
#define apiStack_14 (*(int4 *(*) [3])(_stk+0))
#define iStack_8 (*(int4 *)(_stk+12))
#define piStack_4 (*(int4 **)(_stk+16))
int4 __thiscall sub_4bc290(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 **ppiVar3;
  int4 *a1;
  int4 iVar4;
  int4 **ppiVar5;
  int4 *piVar6;



  
  piVar2 = (int4 *)(this[1] + 1);
  if (this[2] < (int4)piVar2) {
    iVar4 = this[2] * 2;
    apiStack_14[1] = (int4 *)iVar4;
    apiStack_14[2] = piVar2;
    apiStack_14[0] = (int4 *)0x1;
    ppiVar5 = apiStack_14;
    if (0 < iVar4) {
      ppiVar5 = apiStack_14 + 1;
    }
    ppiVar3 = apiStack_14 + 2;
    if ((int4)piVar2 <= (int4)*ppiVar5) {
      ppiVar3 = ppiVar5;
    }
    piVar2 = *ppiVar3;
    a1 = (int4 *)*this;
    this[2] = (int4)piVar2;
    piStack_4 = a1;
    iVar4 = sub_463ff0((int4)piVar2 << 5);
    *this = iVar4;
    sub_4bc3f0(iVar4,this[1]);
    piVar2 = (int4 *)this[1];
    piVar6 = (int4 *)*this;
    if (0 < (int4)piVar2) {
      apiStack_14[0] = piVar2;
      while( true ) {
        iStack_8 = (int4)piVar6;
        apiStack_14[1] = (int4 *)((int4)piVar6 + 0x20);
        apiStack_14[2] = a1 + 8;
        *(int4 *)((int4)piVar6 + 4) = a1[1];
        iVar4 = a1[3];
        piVar2 = (int4 *)((int4)piVar6 + 8);
        sub_434070(piVar2,iVar4);
        iVar1 = *(int4 *)((int4)piVar6 + 0xc);
        if (iVar1 < iVar4) {
          sub_481f90(*piVar2 + iVar1 * 4,iVar4 - iVar1);
        }
        else if (iVar4 < iVar1) {
          CharacterSprite__DispatchGoals(piVar2,*piVar2 + iVar4 * 4,(int4 *)(iVar1 - iVar4));
        }
        *(int4 *)((int4)piVar6 + 0xc) = iVar4;
        sub_49f220(*piVar2,a1[2],iVar4);
        *(int4 *)(iStack_8 + 0x14) = a1[5];
        apiStack_14[0] = (int4 *)((int4)apiStack_14[0] + -1);
        if (apiStack_14[0] == (int4 *)0x0) break;
        a1 = apiStack_14[2];
        piVar6 = apiStack_14[1];
      }
      apiStack_14[0] = (int4 *)0x0;
      a1 = piStack_4;
    }
    iVar4 = this[1];
    if (iVar4 != 0) {
      piVar2 = a1;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 8;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (a1 != (int4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar4 = this[1];
  this[1] = iVar4 + 1;
  iVar4 = (iVar4 + 1) * 0x20 + -0x20 + *this;
  sub_4bc3f0(iVar4,1);
  return iVar4;
}
#undef apiStack_14
#undef iStack_8
#undef piStack_4

/* 4bc3f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __stdcall sub_4bc3f0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_4bc3f0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0x7ffffffU) << 3; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (a2 != 0) {
    do {
      xStack_4 = 0;
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)(a1 + 8) = 0;
        *(xunknown4 *)(a1 + 0xc) = 0;
        *(xunknown4 *)(a1 + 0x10) = 0;
        iVar1 = sub_463ff0(0);
        *(int4 *)(a1 + 8) = iVar1;
        *(xunknown4 *)a1 = A(0x5b6824);
        *(xunknown4 *)(a1 + 4) = 0xffffffff;
        *(xunknown4 *)(a1 + 0xc) = 0;
        *(xunknown4 *)(a1 + 0x14) = 0x3c;
      }
      a1 = a1 + 0x20;
      a2 = a2 + -1;
      xStack_4 = 0xffffffff;
    } while (a2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bc4a0 */
#define iRam005b6830 (*(int4 *)A(0x5b6830))
#define xRam0066a61c (*(xunknown4 *)A(0x66a61c))
#define xRam005b6834 (*(xunknown4 *)A(0x5b6834))
#define iRam0066a618 (*(int4 *)A(0x66a618))
int4 __cdecl sub_4bc4a0(void);
int4 __cdecl sub_4bc4a0(void)

{
  iRam0066a618 = iRam005b6830;
  xRam0066a61c = xRam005b6834;
  return iRam005b6830;
}
#undef iRam005b6830
#undef xRam0066a61c
#undef xRam005b6834
#undef iRam0066a618

/* 4bc4c0 */
#define xRam005b683c (*(xunknown4 *)A(0x5b683c))
#define iRam0066a608 (*(int4 *)A(0x66a608))
#define xRam0066a60c (*(xunknown4 *)A(0x66a60c))
#define iRam005b6838 (*(int4 *)A(0x5b6838))
int4 __cdecl sub_4bc4c0(void);
int4 __cdecl sub_4bc4c0(void)

{
  iRam0066a608 = iRam005b6838;
  xRam0066a60c = xRam005b683c;
  return iRam005b6838;
}
#undef xRam005b683c
#undef iRam0066a608
#undef xRam0066a60c
#undef iRam005b6838

/* 4bc4e0 */
#define iRam0066a628 (*(int4 *)A(0x66a628))
#define xRam0066a62c (*(xunknown4 *)A(0x66a62c))
#define iRam005b6840 (*(int4 *)A(0x5b6840))
#define xRam005b6844 (*(xunknown4 *)A(0x5b6844))
int4 __cdecl sub_4bc4e0(void);
int4 __cdecl sub_4bc4e0(void)

{
  iRam0066a628 = iRam005b6840;
  xRam0066a62c = xRam005b6844;
  return iRam005b6840;
}
#undef iRam0066a628
#undef xRam0066a62c
#undef iRam005b6840
#undef xRam005b6844

/* 4bc500 */
#define _iRam005b6830 (*(float8 *)A(0x5b6830))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a610 (*(float8 *)A(0x66a610))
int4 __cdecl sub_4bc500(void);
int4 __cdecl sub_4bc500(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a610 = fRam005a7668 / _iRam005b6830;
  return in_EAX;
}
#undef _iRam005b6830
#undef fRam005a7668
#undef fRam0066a610

/* 4bc520 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a638 (*(float8 *)A(0x66a638))
#define _iRam005b6830 (*(float8 *)A(0x5b6830))
int4 __cdecl sub_4bc520(void);
int4 __cdecl sub_4bc520(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a638 = _iRam005b6830 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a638
#undef _iRam005b6830

/* 4bc540 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066a620 (*(float8 *)A(0x66a620))
#define _iRam005b6840 (*(float8 *)A(0x5b6840))
int4 __cdecl sub_4bc540(void);
int4 __cdecl sub_4bc540(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a620 = fRam005a7678 / _iRam005b6840;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066a620
#undef _iRam005b6840

/* 4bc560 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b6840 (*(float8 *)A(0x5b6840))
#define fRam0066a630 (*(float8 *)A(0x66a630))
int4 __cdecl sub_4bc560(void);
int4 __cdecl sub_4bc560(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a630 = _iRam005b6840 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005b6840
#undef fRam0066a630
