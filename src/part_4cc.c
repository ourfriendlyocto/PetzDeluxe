#include "petz.h"

/* 4cc6e0 */
extern void __thiscall MouseSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4cc6e0(int4 *this, int4 a1);
int4 __thiscall sub_4cc6e0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  MouseSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x1df);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4cc6f0 */
extern void __thiscall MouseSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4cc6f0(int4 *this, int4 a1);
int4 __thiscall sub_4cc6f0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf40;
  MouseSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x32);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4cc700 */
extern void __thiscall MouseSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4cc700(int4 *this, int4 a1);
int4 __thiscall sub_4cc700(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf72;
  MouseSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4cc710 */
#define iRam0066a880 (*(int4 *)A(0x66a880))
#define xRam005b7acc (*(xunknown4 *)A(0x5b7acc))
#define iRam005b7ac8 (*(int4 *)A(0x5b7ac8))
#define xRam0066a884 (*(xunknown4 *)A(0x66a884))
int4 __cdecl sub_4cc710(void);
int4 __cdecl sub_4cc710(void)

{
  iRam0066a880 = iRam005b7ac8;
  xRam0066a884 = xRam005b7acc;
  return iRam005b7ac8;
}
#undef iRam0066a880
#undef xRam005b7acc
#undef iRam005b7ac8
#undef xRam0066a884

/* 4cc730 */
#define iRam005b7ad0 (*(int4 *)A(0x5b7ad0))
#define xRam0066a80c (*(xunknown4 *)A(0x66a80c))
#define iRam0066a808 (*(int4 *)A(0x66a808))
#define xRam005b7ad4 (*(xunknown4 *)A(0x5b7ad4))
int4 __cdecl sub_4cc730(void);
int4 __cdecl sub_4cc730(void)

{
  iRam0066a808 = iRam005b7ad0;
  xRam0066a80c = xRam005b7ad4;
  return iRam005b7ad0;
}
#undef iRam005b7ad0
#undef xRam0066a80c
#undef iRam0066a808
#undef xRam005b7ad4

/* 4cc750 */
#define iRam005b7ad8 (*(int4 *)A(0x5b7ad8))
#define xRam005b7adc (*(xunknown4 *)A(0x5b7adc))
#define iRam0066a890 (*(int4 *)A(0x66a890))
#define xRam0066a894 (*(xunknown4 *)A(0x66a894))
int4 __cdecl sub_4cc750(void);
int4 __cdecl sub_4cc750(void)

{
  iRam0066a890 = iRam005b7ad8;
  xRam0066a894 = xRam005b7adc;
  return iRam005b7ad8;
}
#undef iRam005b7ad8
#undef xRam005b7adc
#undef iRam0066a890
#undef xRam0066a894

/* 4cc770 */
#define fRam0066a878 (*(float8 *)A(0x66a878))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b7ac8 (*(float8 *)A(0x5b7ac8))
int4 __cdecl sub_4cc770(void);
int4 __cdecl sub_4cc770(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a878 = fRam005a7668 / _iRam005b7ac8;
  return in_EAX;
}
#undef fRam0066a878
#undef fRam005a7668
#undef _iRam005b7ac8

/* 4cc790 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a8a0 (*(float8 *)A(0x66a8a0))
#define _iRam005b7ac8 (*(float8 *)A(0x5b7ac8))
int4 __cdecl sub_4cc790(void);
int4 __cdecl sub_4cc790(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a8a0 = _iRam005b7ac8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a8a0
#undef _iRam005b7ac8

/* 4cc4c0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4cc4c0(int4 *this);
int4 __thiscall sub_4cc4c0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0xb;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 4cc500 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4cc600(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4cc500(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_4cc500(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;


  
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
    piVar2 = (int4 *)*this;
    this[2] = iVar3;
    iVar3 = sub_463ff0(iVar3 * 0x2c);
    *this = iVar3;
    sub_4cc600(iVar3,this[1]);
    iVar3 = this[1];
    iVar1 = *this;
    if (0 < iVar3) {
      a1 = iVar3;
      piVar4 = piVar2;
      do {
        *(int4 *)(iVar1 + 4) = piVar4[1];
        *(int4 *)(iVar1 + 8) = piVar4[2];
        *(int4 *)(iVar1 + 0xc) = piVar4[3];
        *(int4 *)(iVar1 + 0x10) = piVar4[4];
        *(int4 *)(iVar1 + 0x14) = piVar4[5];
        *(int4 *)(iVar1 + 0x18) = piVar4[6];
        *(int4 *)(iVar1 + 0x1c) = piVar4[7];
        *(int4 *)(iVar1 + 0x20) = piVar4[8];
        *(int4 *)(iVar1 + 0x24) = piVar4[9];
        *(int4 *)(iVar1 + 0x28) = piVar4[10];
        a1 = a1 + -1;
        piVar4 = piVar4 + 0xb;
        iVar1 = iVar1 + 0x2c;
      } while (a1 != 0);
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar4 = piVar2;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 0xb;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (piVar2 != (int4 *)0x0) {
      PetzDelete(piVar2);
    }
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 4cc600 */
extern int4 __thiscall XBrain__ctor(int4 *this);
int4 __stdcall sub_4cc600(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_4cc600(int4 a1, int4 a2)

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
  for (uVar2 = (uint4)(a2 * 0x2c) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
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
        iVar1 = XBrain__ctor((int4 *)a1);
      }
      a1 = a1 + 0x2c;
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

/* 4cc690 */
int4 __stdcall sub_4cc690(int4 a1, int4 a2);
int4 __stdcall sub_4cc690(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a1)))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x2c;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 4cc6c0 */
extern void __thiscall CharacterSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4cc6c0(int4 *this, int4 a1);
int4 __thiscall sub_4cc6c0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  CharacterSprite__dtor(this_00);
  XSmartObject__dtor(this + 0x1ad);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4cc6d0 */
extern void __thiscall CharacterSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4cc6d0(int4 *this, int4 a1);
int4 __thiscall sub_4cc6d0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf40;
  CharacterSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4cc7b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b7ad8 (*(float8 *)A(0x5b7ad8))
#define fRam0066a888 (*(float8 *)A(0x66a888))
int4 __cdecl sub_4cc7b0(void);
int4 __cdecl sub_4cc7b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a888 = fRam005a7678 / _iRam005b7ad8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b7ad8
#undef fRam0066a888

/* 4cc7d0 */
#define fRam0066a898 (*(float8 *)A(0x66a898))
#define _iRam005b7ad8 (*(float8 *)A(0x5b7ad8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4cc7d0(void);
int4 __cdecl sub_4cc7d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a898 = _iRam005b7ad8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a898
#undef _iRam005b7ad8
#undef fRam005a7680

/* 4cc7f0 */
extern char fn_4cc810[] __asm__("_sub_4cc810");
extern int4 __thiscall Oberon__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4cc7f0(void);
int4 __cdecl sub_4cc7f0(void)

{
  int4 iVar1;
  
  Oberon__ctor((int4 *)A(0x66a810));
  iVar1 = sub_59428c(FN(fn_4cc810));
  return iVar1;
}

/* 4cc810 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XDLink__Detach(int4 *this);
#define iRam0066a838 (*(xunknown4 **)A(0x66a838))
#define iRam0066a848 (*(int4 *)A(0x66a848))
#define pvRam0066a850 (*(void **)A(0x66a850))
#define pvRam0066a85c (*(void **)A(0x66a85c))
#define iRam0066a828 (*(xunknown4 **)A(0x66a828))
#define xRam0066a814 (*(xunknown4 *)A(0x66a814))
#define piRam0066a844 (*(int4 **)A(0x66a844))
#define iRam0066a818 (*(xunknown4 **)A(0x66a818))
#define xRam0066a824 (*(xunknown4 *)A(0x66a824))
#define iRam0066a82c (*(xunknown4 **)A(0x66a82c))
#define xRam0066a810 (*(xunknown4 *)A(0x66a810))
#define pvRam0066a868 (*(void **)A(0x66a868))
#define xRam0066a834 (*(xunknown4 *)A(0x66a834))
int4 __thiscall sub_4cc810(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4cc810(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *extraout_EAX=0;
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xRam0066a810 = A(0x5b7af4);
  xStack_4 = 5;
  if (pvRam0066a868 != (void *)0x0) {
    PetzDelete(pvRam0066a868);
    pvRam0066a868 = (void *)0x0;
  }
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  if (pvRam0066a85c != (void *)0x0) {
    PetzDelete(pvRam0066a85c);
    pvRam0066a85c = (void *)0x0;
  }
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  if (pvRam0066a850 != (void *)0x0) {
    PetzDelete(pvRam0066a850);
    pvRam0066a850 = (void *)0x0;
  }
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  if (iRam0066a848 != 0) {
    iVar2 = iRam0066a848;
    piVar3 = piRam0066a844;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (piRam0066a844 != (int4 *)0x0) {
    PetzDelete(piRam0066a844);
    piRam0066a844 = (int4 *)0x0;
  }
  xRam0066a834 = A(0x5a76ac);
  if (iRam0066a838 != &xRam0066a834) {
    XDLink__Detach(&xRam0066a834);
  }
  xRam0066a824 = A(0x5a76ac);
  if (iRam0066a828 != &xRam0066a824) {
    iRam0066a828[2] = iRam0066a82c;
    iRam0066a82c[1] = iRam0066a828;
    iRam0066a82c = &xRam0066a824;
    iRam0066a828 = &xRam0066a824;
  }
  xRam0066a814 = A(0x5a76ac);
  pxVar1 = iRam0066a818;
  if (iRam0066a818 != &xRam0066a814) {
    XDLink__Detach(&xRam0066a814);
    pxVar1 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)pxVar1;
}
#undef iRam0066a838
#undef iRam0066a848
#undef pvRam0066a850
#undef pvRam0066a85c
#undef iRam0066a828
#undef xRam0066a814
#undef piRam0066a844
#undef iRam0066a818
#undef xRam0066a824
#undef iRam0066a82c
#undef xRam0066a810
#undef pvRam0066a868
#undef xRam0066a834
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cc990 */
extern void __thiscall Oberon__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4cc990(int4 *this, int4 a1);
int4 __thiscall sub_4cc990(int4 *this, int4 a1)

{
  Oberon__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
