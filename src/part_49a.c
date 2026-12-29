#include "petz.h"

/* 49a160 */
#define xRam00669a74 (*(xunknown4 *)A(0x669a74))
#define xRam005af214 (*(xunknown4 *)A(0x5af214))
#define iRam005af210 (*(int4 *)A(0x5af210))
#define iRam00669a70 (*(int4 *)A(0x669a70))
int4 __cdecl sub_49a160(void);
int4 __cdecl sub_49a160(void)

{
  iRam00669a70 = iRam005af210;
  xRam00669a74 = xRam005af214;
  return iRam005af210;
}
#undef xRam00669a74
#undef xRam005af214
#undef iRam005af210
#undef iRam00669a70

/* 49a180 */
#define iRam00669a60 (*(int4 *)A(0x669a60))
#define iRam005af218 (*(int4 *)A(0x5af218))
#define xRam005af21c (*(xunknown4 *)A(0x5af21c))
#define xRam00669a64 (*(xunknown4 *)A(0x669a64))
int4 __cdecl sub_49a180(void);
int4 __cdecl sub_49a180(void)

{
  iRam00669a60 = iRam005af218;
  xRam00669a64 = xRam005af21c;
  return iRam005af218;
}
#undef iRam00669a60
#undef iRam005af218
#undef xRam005af21c
#undef xRam00669a64

/* 49a1a0 */
#define xRam00669a84 (*(xunknown4 *)A(0x669a84))
#define xRam005af224 (*(xunknown4 *)A(0x5af224))
#define iRam00669a80 (*(int4 *)A(0x669a80))
#define iRam005af220 (*(int4 *)A(0x5af220))
int4 __cdecl sub_49a1a0(void);
int4 __cdecl sub_49a1a0(void)

{
  iRam00669a80 = iRam005af220;
  xRam00669a84 = xRam005af224;
  return iRam005af220;
}
#undef xRam00669a84
#undef xRam005af224
#undef iRam00669a80
#undef iRam005af220

/* 49a1c0 */
#define fRam00669a68 (*(float8 *)A(0x669a68))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005af210 (*(float8 *)A(0x5af210))
int4 __cdecl sub_49a1c0(void);
int4 __cdecl sub_49a1c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a68 = fRam005a7668 / _iRam005af210;
  return in_EAX;
}
#undef fRam00669a68
#undef fRam005a7668
#undef _iRam005af210

/* 49a1e0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005af210 (*(float8 *)A(0x5af210))
#define fRam00669a90 (*(float8 *)A(0x669a90))
int4 __cdecl sub_49a1e0(void);
int4 __cdecl sub_49a1e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a90 = _iRam005af210 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005af210
#undef fRam00669a90

/* 49a200 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669a78 (*(float8 *)A(0x669a78))
#define _iRam005af220 (*(float8 *)A(0x5af220))
int4 __cdecl sub_49a200(void);
int4 __cdecl sub_49a200(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a78 = fRam005a7678 / _iRam005af220;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669a78
#undef _iRam005af220

/* 49a220 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam00669a88 (*(float8 *)A(0x669a88))
#define _iRam005af220 (*(float8 *)A(0x5af220))
int4 __cdecl sub_49a220(void);
int4 __cdecl sub_49a220(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669a88 = _iRam005af220 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam00669a88
#undef _iRam005af220

/* 49a350 */
extern void __thiscall Sprite_FBug__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49a350(int4 *this, int4 a1);
int4 __thiscall sub_49a350(int4 *this, int4 a1)

{
  Sprite_FBug__dtor(this);
  XSmartObject__dtor(this + 0xf22);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 49a5a0 */
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall sub_49a5a0(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __thiscall sub_49a5a0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;




  
  pcVar1 = pcRam005a73a8;
  iVar5 = 0;
  iVar6 = 0;
  switch(this[0xf1a]) {
  case 1:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar5 = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 5) + -2 + this[0xf1e];
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 3) - this[0xf1d]) + -1;
    goto code_r0x0049a731;
  case 2:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 3) + -1 + this[0xf1d];
    break;
  case 3:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar5 = ((this[0xf1f] - this[0xf20]) * this[0xf1d]) / this[0xf1f];
    goto code_r0x0049a63b;
  case 4:
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = ((this[0xf1f] - this[0xf20]) * this[0xf1d]) / this[0xf1f];
    goto code_r0x0049a671;
  case 5:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar5 = (this[0xf20] * this[0xf1d]) / this[0xf1f];
code_r0x0049a63b:
    iVar6 = iVar5 + -1 + (iVar6 >> 2) % 3;
    break;
  case 6:
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = (this[0xf20] * this[0xf1d]) / this[0xf1f];
code_r0x0049a671:
    iVar6 = (1 - iVar6) - (iVar5 >> 2) % 3;
    break;
  case 7:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 5) + -2;
    break;
  case 8:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar5 = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 3);
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 5) + -2;
  default:
    goto code_r0x0049a731;
  case 10:
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar6 = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 5) + -2;
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar5 = -(int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 3);
    goto code_r0x0049a731;
  }
  iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar5 = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 5) + -2 + this[0xf1e];
code_r0x0049a731:
  iVar2 = this[0xf1c];
  this[0xf1c] = iVar2 + 1;
  this[0xf20] = this[0xf20] + 1;
  if (this[0xf1b] <= iVar2 + 1) {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    this[0xf1b] = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0x1e) + 5;
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar3 = iVar2 >> 2 & 0x80000007;
    if ((int4)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    this[0xf1d] = uVar3 + 3;
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    this[0xf1c] = 0;
    this[0xf1e] = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 7) + -3;
  }
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar2 = *piVar4;
  iStack_10 = iVar2;
  iStack_10 = iVar2 + iVar6;
  iVar2 = piVar4[1];
  iStack_c = iVar2;
  iStack_c = iVar2 + iVar5;
  iVar2 = piVar4[2];
  iStack_8 = iVar2;
  iStack_8 = iVar2 + iVar6;
  iVar6 = piVar4[3];
  iVar2 = *this;
  iStack_4 = iVar6 + iVar5;
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)((int4)&iStack_10));
  return iVar6;
}
#undef pcRam005a73a8
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 49a820 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetCommentCount(int4 *this, int2 a1);
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall sub_49a820(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_49a820(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int2 iVar1;
  int4 iVar2;
  int4 extraout_EAX=0;
  int4 extraout_EAX_00=0;
  int4 extraout_EAX_01=0;
  int4 extraout_EAX_02=0;
  int4 extraout_EAX_03=0;
  int4 extraout_EAX_04=0;
  int4 *piVar3;
  int4 iVar4;
  int4 extraout_EAX_05=0;
  int4 extraout_EAX_06=0;
  int4 extraout_EAX_07=0;
  int4 iVar5;


  
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar5 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100);
  iVar2 = this[0xf1a] + -1;
  switch((int4)(iVar2)) {
  case 0:
  case 5:
    piVar3 = (int4 *)this[0xf09];
    if (iVar5 < 0x46) {
      iVar1 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x645ea4));
      iVar2 = Petz5Filmstrip__GetCommentCount(piVar3,iVar1);
      this[0xf1f] = iVar2;
      this[0xf20] = 0;
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645ea4));
      this[0xf1a] = 1;
      *(xunknown1 *)(this + 0xf21) = 0;
      return extraout_EAX;
    }
    iVar1 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x645f00));
    iVar2 = Petz5Filmstrip__GetCommentCount(piVar3,iVar1);
    this[0xf1f] = iVar2;
    this[0xf20] = 0;
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645f00));
    this[0xf1a] = 4;
    *(xunknown1 *)(this + 0xf21) = 0;
    return extraout_EAX_00;
  case 1:
  case 4:
    piVar3 = (int4 *)this[0xf09];
    if (iVar5 < 0x46) {
      iVar1 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x645eac));
      iVar2 = Petz5Filmstrip__GetCommentCount(piVar3,iVar1);
      this[0xf1f] = iVar2;
      this[0xf20] = 0;
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645eac));
      this[0xf1a] = 2;
      *(xunknown1 *)(this + 0xf21) = 0;
      return extraout_EAX_01;
    }
    iVar1 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x645ef0));
    iVar2 = Petz5Filmstrip__GetCommentCount(piVar3,iVar1);
    this[0xf1f] = iVar2;
    this[0xf20] = 0;
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645ef0));
    this[0xf1a] = 3;
    *(xunknown1 *)(this + 0xf21) = 0;
    return extraout_EAX_02;
  case 2:
  case 3:
  case 6:
  case 9:
    break;
  case 7:
  case 8:
    iVar4 = this[0xf21];
    if (((char)iVar4 == '\0') && (2 < iVar5)) {
      this[0xf1a] = 9;
      *(xunknown1 *)(this + 0xf21) = 0;
      return CONCAT31((unkint3)((uint4)iVar2 >> 8),(char)iVar4);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this),(int4)(0));
    piVar3 = (int4 *)this[0xf09];
    iVar1 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x645eb8));
    iVar2 = Petz5Filmstrip__GetCommentCount(piVar3,iVar1);
    this[0xf1f] = iVar2;
    this[0xf20] = 0;
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645eb8));
    this[0xf1a] = 10;
    iVar2 = extraout_EAX_07;
  default:
    *(xunknown1 *)(this + 0xf21) = 0;
    return iVar2;
  }
  if (iVar5 < 0x14) {
    if (iVar5 < 10) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this),(int4)(1));
    }
    piVar3 = (int4 *)this[0xf09];
    iVar1 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x645ee0));
    iVar2 = Petz5Filmstrip__GetCommentCount(piVar3,iVar1);
    this[0xf1f] = iVar2;
    this[0xf20] = 0;
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645ee0));
    this[0xf1a] = 5;
    *(xunknown1 *)(this + 0xf21) = 0;
    return extraout_EAX_03;
  }
  if (iVar5 < 0x28) {
    if (iVar5 < 0x23) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this),(int4)(1));
    }
    piVar3 = (int4 *)this[0xf09];
    iVar1 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x645ed4));
    iVar2 = Petz5Filmstrip__GetCommentCount(piVar3,iVar1);
    this[0xf1f] = iVar2;
    this[0xf20] = 0;
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645ed4));
    this[0xf1a] = 6;
    *(xunknown1 *)(this + 0xf21) = 0;
    return extraout_EAX_04;
  }
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar2 = piVar3[1];
  iVar4 = piVar3[3];
  iStack_8 = (*piVar3 + piVar3[2]) / 2;
  iStack_4 = (iVar2 + iVar4) / 2;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_8));
  if ((iVar4 < iVar2) && (iVar5 < 0x46)) {
    piVar3 = (int4 *)this[0xf09];
    iVar1 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x645ecc));
    iVar2 = Petz5Filmstrip__GetCommentCount(piVar3,iVar1);
    this[0xf1f] = iVar2;
    this[0xf20] = 0;
    Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645ecc));
    this[0xf1a] = 8;
    *(xunknown1 *)(this + 0xf21) = 0;
    return extraout_EAX_05;
  }
  piVar3 = (int4 *)this[0xf09];
  iVar1 = Petz5Filmstrip__GetCommentIndex(piVar3,(char *)A(0x645ec0));
  iVar2 = Petz5Filmstrip__GetCommentCount(piVar3,iVar1);
  this[0xf1f] = iVar2;
  this[0xf20] = 0;
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x645ec0));
  this[0xf1a] = 7;
  *(xunknown1 *)(this + 0xf21) = 0;
  return extraout_EAX_06;
}
#undef piRam0066a820
#undef iStack_8
#undef iStack_4

/* 49ac10 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_49a820(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_49ac10(int4 *this);
int4 __thiscall sub_49ac10(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  bool bVar5;
  bool bVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;
  char *a1;
  
  iVar7 = Get_ShlGlobals();
  iVar9 = *(int4 *)(iVar7 + 0x2ac);
  iVar1 = *(int4 *)(iVar7 + 0x2b0);
  iVar2 = *(int4 *)(iVar7 + 0x2b4);
  iVar7 = *(int4 *)(iVar7 + 0x2b8);
  piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar3 = piVar8[1];
  iVar4 = piVar8[3];
  if ((((iVar9 < piVar8[2]) && (iVar1 < iVar4)) && (*piVar8 < iVar2)) && (iVar3 < iVar7)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((*(char *)((int4)this + 0x3c85) == '\0') || (!bVar5)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  *(bool *)((int4)this + 0x3c85) = !bVar5;
  if (!bVar6) {
    iVar9 = sub_49a820(this);
    return iVar9;
  }
  if ((iVar4 < iVar1) || (iVar7 < iVar3)) {
code_r0x0049ad1f:
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x6c))))((int4)(this),(int4)(1));
    return iVar9;
  }
  iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < 3) goto code_r0x0049ad1f;
  iVar9 = this[0xf1a];
  if (((iVar9 == 1) || (iVar9 == 6)) || (iVar9 == 4)) {
    this[0xf1a] = 2;
    a1 = (char *)A(0x645eac);
  }
  else {
    if (((iVar9 != 2) && (iVar9 != 5)) && (iVar9 != 3)) goto code_r0x0049ad0b;
    this[0xf1a] = 1;
    a1 = (char *)A(0x645ea4);
  }
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],a1);
code_r0x0049ad0b:
  iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this),(int4)(2));
  return iVar9;
}

/* 49aed0 */
extern void __thiscall Sprite_FBug__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49aed0(int4 *this, int4 a1);
int4 __thiscall sub_49aed0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_FBug__dtor(this_00);
  XSmartObject__dtor(this + 399);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49aee0 */
extern void __thiscall Sprite_FBug__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_49aee0(int4 *this, int4 a1);
int4 __thiscall sub_49aee0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf22;
  Sprite_FBug__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 49aef0 */
#define iRam005af588 (*(int4 *)A(0x5af588))
#define xRam00669aac (*(xunknown4 *)A(0x669aac))
#define iRam00669aa8 (*(int4 *)A(0x669aa8))
#define xRam005af58c (*(xunknown4 *)A(0x5af58c))
int4 __cdecl sub_49aef0(void);
int4 __cdecl sub_49aef0(void)

{
  iRam00669aa8 = iRam005af588;
  xRam00669aac = xRam005af58c;
  return iRam005af588;
}
#undef iRam005af588
#undef xRam00669aac
#undef iRam00669aa8
#undef xRam005af58c

/* 49af10 */
#define iRam00669a98 (*(int4 *)A(0x669a98))
#define xRam00669a9c (*(xunknown4 *)A(0x669a9c))
#define iRam005af590 (*(int4 *)A(0x5af590))
#define xRam005af594 (*(xunknown4 *)A(0x5af594))
int4 __cdecl sub_49af10(void);
int4 __cdecl sub_49af10(void)

{
  iRam00669a98 = iRam005af590;
  xRam00669a9c = xRam005af594;
  return iRam005af590;
}
#undef iRam00669a98
#undef xRam00669a9c
#undef iRam005af590
#undef xRam005af594

/* 49af30 */
#define xRam005af59c (*(xunknown4 *)A(0x5af59c))
#define iRam00669ab8 (*(int4 *)A(0x669ab8))
#define iRam005af598 (*(int4 *)A(0x5af598))
#define xRam00669abc (*(xunknown4 *)A(0x669abc))
int4 __cdecl sub_49af30(void);
int4 __cdecl sub_49af30(void)

{
  iRam00669ab8 = iRam005af598;
  xRam00669abc = xRam005af59c;
  return iRam005af598;
}
#undef xRam005af59c
#undef iRam00669ab8
#undef iRam005af598
#undef xRam00669abc

/* 49af50 */
#define fRam00669aa0 (*(float8 *)A(0x669aa0))
#define _iRam005af588 (*(float8 *)A(0x5af588))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_49af50(void);
int4 __cdecl sub_49af50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669aa0 = fRam005a7668 / _iRam005af588;
  return in_EAX;
}
#undef fRam00669aa0
#undef _iRam005af588
#undef fRam005a7668

/* 49af70 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669ac8 (*(float8 *)A(0x669ac8))
#define _iRam005af588 (*(float8 *)A(0x5af588))
int4 __cdecl sub_49af70(void);
int4 __cdecl sub_49af70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ac8 = _iRam005af588 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669ac8
#undef _iRam005af588

/* 49af90 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669ab0 (*(float8 *)A(0x669ab0))
#define _iRam005af598 (*(float8 *)A(0x5af598))
int4 __cdecl sub_49af90(void);
int4 __cdecl sub_49af90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ab0 = fRam005a7678 / _iRam005af598;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669ab0
#undef _iRam005af598

/* 49afb0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005af598 (*(float8 *)A(0x5af598))
#define fRam00669ac0 (*(float8 *)A(0x669ac0))
int4 __cdecl sub_49afb0(void);
int4 __cdecl sub_49afb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669ac0 = _iRam005af598 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005af598
#undef fRam00669ac0
