#include "petz.h"

/* 48d250 */
#define xRam00668d94 (*(xunknown4 *)A(0x668d94))
#define iRam005ab390 (*(int4 *)A(0x5ab390))
#define xRam005ab394 (*(xunknown4 *)A(0x5ab394))
#define iRam00668d90 (*(int4 *)A(0x668d90))
int4 __cdecl sub_48d250(void);
int4 __cdecl sub_48d250(void)

{
  iRam00668d90 = iRam005ab390;
  xRam00668d94 = xRam005ab394;
  return iRam005ab390;
}
#undef xRam00668d94
#undef iRam005ab390
#undef xRam005ab394
#undef iRam00668d90

/* 48d270 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_48d270(int4 *this, int4 a1);
int4 __thiscall sub_48d270(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 << 4);
  *this = iVar1;
  return (int4)this;
}

/* 48d2a0 */
#define xRam00668d84 (*(xunknown4 *)A(0x668d84))
#define iRam005ab398 (*(int4 *)A(0x5ab398))
#define iRam00668d80 (*(int4 *)A(0x668d80))
#define xRam005ab39c (*(xunknown4 *)A(0x5ab39c))
int4 __cdecl sub_48d2a0(void);
int4 __cdecl sub_48d2a0(void)

{
  iRam00668d80 = iRam005ab398;
  xRam00668d84 = xRam005ab39c;
  return iRam005ab398;
}
#undef xRam00668d84
#undef iRam005ab398
#undef iRam00668d80
#undef xRam005ab39c

/* 48d2c0 */
#define iRam005ab3a0 (*(int4 *)A(0x5ab3a0))
#define xRam005ab3a4 (*(xunknown4 *)A(0x5ab3a4))
#define iRam00668da0 (*(int4 *)A(0x668da0))
#define xRam00668da4 (*(xunknown4 *)A(0x668da4))
int4 __cdecl sub_48d2c0(void);
int4 __cdecl sub_48d2c0(void)

{
  iRam00668da0 = iRam005ab3a0;
  xRam00668da4 = xRam005ab3a4;
  return iRam005ab3a0;
}
#undef iRam005ab3a0
#undef xRam005ab3a4
#undef iRam00668da0
#undef xRam00668da4

/* 48d2e0 */
#define fRam00668d88 (*(float8 *)A(0x668d88))
#define _iRam005ab390 (*(float8 *)A(0x5ab390))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_48d2e0(void);
int4 __cdecl sub_48d2e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668d88 = fRam005a7668 / _iRam005ab390;
  return in_EAX;
}
#undef fRam00668d88
#undef _iRam005ab390
#undef fRam005a7668

/* 48d300 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005ab390 (*(float8 *)A(0x5ab390))
#define fRam00668db0 (*(float8 *)A(0x668db0))
int4 __cdecl sub_48d300(void);
int4 __cdecl sub_48d300(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668db0 = _iRam005ab390 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005ab390
#undef fRam00668db0

/* 48d320 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ab3a0 (*(float8 *)A(0x5ab3a0))
#define fRam00668d98 (*(float8 *)A(0x668d98))
int4 __cdecl sub_48d320(void);
int4 __cdecl sub_48d320(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668d98 = fRam005a7678 / _iRam005ab3a0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005ab3a0
#undef fRam00668d98

/* 48d340 */
#define fRam00668da8 (*(float8 *)A(0x668da8))
#define _iRam005ab3a0 (*(float8 *)A(0x5ab3a0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_48d340(void);
int4 __cdecl sub_48d340(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668da8 = _iRam005ab3a0 * fRam005a7680;
  return in_EAX;
}
#undef fRam00668da8
#undef _iRam005ab3a0
#undef fRam005a7680

/* 48d360 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_47b8f0(int4 a1, int4 a2);
int4 __thiscall sub_48d360(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_48d360(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *pxVar5;

  
  iVar1 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < a1) {
      piVar3 = aiStack_c + 2;
    }
    iVar2 = *piVar3;
    a1 = *this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 << 4);
    *this = iVar2;
    sub_47b8f0(iVar2,this[1]);
    sub_47b910(*this,a1,this[1]);
    sub_48ad00((int4)&a1,this[1]);
  }
  iVar2 = this[1];
  if (iVar1 <= iVar2) {
    this[1] = iVar1;
    return (int4)this;
  }
  pxVar5 = (xunknown4 *)(iVar2 * 0x10 + *this);
  for (iVar4 = (iVar1 - iVar2 & 0xfffffffU) << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 48d430 */
extern void __thiscall XSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_48d430(int4 *this, int4 a1);
int4 __thiscall sub_48d430(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x73;
  XSprite__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 48d440 */
int4 __thiscall sub_48d440(int4 *this);
int4 __thiscall sub_48d440(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)this[0xb];
  if (piVar1 == (int4 *)0x0) {
    return this[1];
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(this[0xc]));
  return iVar2;
}

/* 48d460 */
int4 __thiscall sub_48d460(int4 *this, int4 a1);
int4 __thiscall sub_48d460(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)this[0xb];
  if (piVar1 == (int4 *)0x0) {
    return a1 * 0x10 + *this;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(this[0xc]));
  return iVar2;
}

/* 48d520 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall sub_48d520(int4 *this, int4 a1);
int4 __thiscall sub_48d520(int4 *this, int4 a1)

{
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  *this = A(0x5ab464);
  this_00 = this;
  if (0 < this[1]) {
    piVar2 = this + 0xc;
    do {
      if ((void *)piVar2[-10] != (void *)0x0) {
        PetzDelete((void *)piVar2[-10]);
        piVar2[-10] = 0;
        this_00 = extraout_ECX;
      }
      if ((void *)*piVar2 != (void *)0x0) {
        PetzDelete((void *)*piVar2);
        *piVar2 = 0;
        this_00 = extraout_ECX_00;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < this[1]);
  }
  if (this[0x21] != 0) {
    AffinityDescriptor__dtor(this_00);
  }
  if ((void *)this[0x27] != (void *)0x0) {
    PetzDelete((void *)this[0x27]);
    this[0x27] = 0;
  }
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 48d8d0 */
#define iRam00668dc8 (*(int4 *)A(0x668dc8))
#define xRam005ab44c (*(xunknown4 *)A(0x5ab44c))
#define iRam005ab448 (*(int4 *)A(0x5ab448))
#define xRam00668dcc (*(xunknown4 *)A(0x668dcc))
int4 __cdecl sub_48d8d0(void);
int4 __cdecl sub_48d8d0(void)

{
  iRam00668dc8 = iRam005ab448;
  xRam00668dcc = xRam005ab44c;
  return iRam005ab448;
}
#undef iRam00668dc8
#undef xRam005ab44c
#undef iRam005ab448
#undef xRam00668dcc

/* 48d8f0 */
#define xRam005ab454 (*(xunknown4 *)A(0x5ab454))
#define iRam005ab450 (*(int4 *)A(0x5ab450))
#define xRam00668dbc (*(xunknown4 *)A(0x668dbc))
#define iRam00668db8 (*(int4 *)A(0x668db8))
int4 __cdecl sub_48d8f0(void);
int4 __cdecl sub_48d8f0(void)

{
  iRam00668db8 = iRam005ab450;
  xRam00668dbc = xRam005ab454;
  return iRam005ab450;
}
#undef xRam005ab454
#undef iRam005ab450
#undef xRam00668dbc
#undef iRam00668db8

/* 48d910 */
#define iRam005ab458 (*(int4 *)A(0x5ab458))
#define xRam005ab45c (*(xunknown4 *)A(0x5ab45c))
#define iRam00668dd8 (*(int4 *)A(0x668dd8))
#define xRam00668ddc (*(xunknown4 *)A(0x668ddc))
int4 __cdecl sub_48d910(void);
int4 __cdecl sub_48d910(void)

{
  iRam00668dd8 = iRam005ab458;
  xRam00668ddc = xRam005ab45c;
  return iRam005ab458;
}
#undef iRam005ab458
#undef xRam005ab45c
#undef iRam00668dd8
#undef xRam00668ddc

/* 48d930 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00668dc0 (*(float8 *)A(0x668dc0))
#define fRam005ab448 (*(float8 *)A(0x5ab448))
int4 __cdecl sub_48d930(void);
int4 __cdecl sub_48d930(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668dc0 = fRam005a7668 / fRam005ab448;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00668dc0
#undef fRam005ab448

/* 48d950 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00668de8 (*(float8 *)A(0x668de8))
#define fRam005ab448 (*(float8 *)A(0x5ab448))
int4 __cdecl sub_48d950(void);
int4 __cdecl sub_48d950(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668de8 = fRam005ab448 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00668de8
#undef fRam005ab448

/* 48d970 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005ab458 (*(float8 *)A(0x5ab458))
#define fRam00668dd0 (*(float8 *)A(0x668dd0))
int4 __cdecl sub_48d970(void);
int4 __cdecl sub_48d970(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668dd0 = fRam005a7678 / _iRam005ab458;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005ab458
#undef fRam00668dd0

/* 48d990 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00668de0 (*(float8 *)A(0x668de0))
#define _iRam005ab458 (*(float8 *)A(0x5ab458))
int4 __cdecl sub_48d990(void);
int4 __cdecl sub_48d990(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668de0 = _iRam005ab458 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00668de0
#undef _iRam005ab458

/* 48d9b0 */
#define iRam005ab470 (*(int4 *)A(0x5ab470))
#define iRam00668e00 (*(int4 *)A(0x668e00))
#define xRam00668e04 (*(xunknown4 *)A(0x668e04))
#define xRam005ab474 (*(xunknown4 *)A(0x5ab474))
int4 __cdecl sub_48d9b0(void);
int4 __cdecl sub_48d9b0(void)

{
  iRam00668e00 = iRam005ab470;
  xRam00668e04 = xRam005ab474;
  return iRam005ab470;
}
#undef iRam005ab470
#undef iRam00668e00
#undef xRam00668e04
#undef xRam005ab474

/* 48d9d0 */
#define xRam005ab47c (*(xunknown4 *)A(0x5ab47c))
#define iRam005ab478 (*(int4 *)A(0x5ab478))
#define iRam00668df0 (*(int4 *)A(0x668df0))
#define xRam00668df4 (*(xunknown4 *)A(0x668df4))
int4 __cdecl sub_48d9d0(void);
int4 __cdecl sub_48d9d0(void)

{
  iRam00668df0 = iRam005ab478;
  xRam00668df4 = xRam005ab47c;
  return iRam005ab478;
}
#undef xRam005ab47c
#undef iRam005ab478
#undef iRam00668df0
#undef xRam00668df4

/* 48d9f0 */
#define xRam00668e14 (*(xunknown4 *)A(0x668e14))
#define iRam005ab480 (*(int4 *)A(0x5ab480))
#define iRam00668e10 (*(int4 *)A(0x668e10))
#define xRam005ab484 (*(xunknown4 *)A(0x5ab484))
int4 __cdecl sub_48d9f0(void);
int4 __cdecl sub_48d9f0(void)

{
  iRam00668e10 = iRam005ab480;
  xRam00668e14 = xRam005ab484;
  return iRam005ab480;
}
#undef xRam00668e14
#undef iRam005ab480
#undef iRam00668e10
#undef xRam005ab484

/* 48da10 */
#define _iRam005ab470 (*(float8 *)A(0x5ab470))
#define fRam00668df8 (*(float8 *)A(0x668df8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_48da10(void);
int4 __cdecl sub_48da10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668df8 = fRam005a7668 / _iRam005ab470;
  return in_EAX;
}
#undef _iRam005ab470
#undef fRam00668df8
#undef fRam005a7668

/* 48da30 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005ab470 (*(float8 *)A(0x5ab470))
#define fRam00668e28 (*(float8 *)A(0x668e28))
int4 __cdecl sub_48da30(void);
int4 __cdecl sub_48da30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668e28 = _iRam005ab470 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005ab470
#undef fRam00668e28

/* 48da50 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00668e08 (*(float8 *)A(0x668e08))
#define _iRam005ab480 (*(float8 *)A(0x5ab480))
int4 __cdecl sub_48da50(void);
int4 __cdecl sub_48da50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668e08 = fRam005a7678 / _iRam005ab480;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00668e08
#undef _iRam005ab480

/* 48da70 */
#define fRam00668e18 (*(float8 *)A(0x668e18))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005ab480 (*(float8 *)A(0x5ab480))
int4 __cdecl sub_48da70(void);
int4 __cdecl sub_48da70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668e18 = _iRam005ab480 * fRam005a7680;
  return in_EAX;
}
#undef fRam00668e18
#undef fRam005a7680
#undef _iRam005ab480

/* 48da90 */
#define iRam005ab488 (*(int4 *)A(0x5ab488))
#define uRam00668e20 (*(uint4 *)A(0x668e20))
int4 __cdecl sub_48da90(void);
int4 __cdecl sub_48da90(void)

{
  uint4 uVar1;
  
  uVar1 = iRam005ab488 + 3U & 0xfffffffc;
  uRam00668e20 = uVar1;
  return uVar1;
}
#undef iRam005ab488
#undef uRam00668e20

/* 48dc10 */
extern void __thiscall XStage__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_48dc10(int4 *this, int4 a1);
int4 __thiscall sub_48dc10(int4 *this, int4 a1)

{
  XStage__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
