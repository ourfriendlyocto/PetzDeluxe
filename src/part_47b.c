#include "petz.h"

/* 47b620 */
int4 __thiscall sub_47b620(int4 *this, int4 a1);
int4 __thiscall sub_47b620(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = *(int4 *)a1;
  if ((((iVar1 != 0) || (*(int4 *)(a1 + 8) != 0)) || (*(int4 *)(a1 + 4) != 0)) ||
     (*(int4 *)(a1 + 0xc) != 0)) {
    iVar2 = *this;
    if (((iVar2 != 0) || (this[2] != 0)) || ((this[1] != 0 || (this[3] != 0)))) {
      if (iVar1 < iVar2) {
        iVar2 = iVar1;
      }
      *this = iVar2;
      iVar1 = *(int4 *)(a1 + 4);
      if (this[1] <= *(int4 *)(a1 + 4)) {
        iVar1 = this[1];
      }
      this[1] = iVar1;
      iVar1 = *(int4 *)(a1 + 8);
      if (*(int4 *)(a1 + 8) <= this[2]) {
        iVar1 = this[2];
      }
      this[2] = iVar1;
      iVar1 = *(int4 *)(a1 + 0xc);
      if (*(int4 *)(a1 + 0xc) <= this[3]) {
        iVar1 = this[3];
      }
      this[3] = iVar1;
      a1 = (int4)this;
    }
    *this = *(int4 *)a1;
    this[2] = *(int4 *)(a1 + 8);
    this[1] = *(int4 *)(a1 + 4);
    this[3] = *(int4 *)(a1 + 0xc);
  }
  return (int4)this;
}

/* 47b6b0 */
int4 __thiscall sub_47b6b0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_47b6b0(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = *(int4 *)a1;
  if ((((iVar1 < *(int4 *)(a2 + 8)) && (*(int4 *)(a1 + 4) < *(int4 *)(a2 + 0xc))) &&
      (iVar2 = *(int4 *)a2, iVar2 < *(int4 *)(a1 + 8))) && (*(int4 *)(a2 + 4) < *(int4 *)(a1 + 0xc))
     ) {
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    *this = iVar2;
    iVar1 = *(int4 *)(a1 + 4);
    if (*(int4 *)(a1 + 4) < *(int4 *)(a2 + 4)) {
      iVar1 = *(int4 *)(a2 + 4);
    }
    this[1] = iVar1;
    iVar1 = *(int4 *)(a1 + 8);
    if (*(int4 *)(a2 + 8) < *(int4 *)(a1 + 8)) {
      iVar1 = *(int4 *)(a2 + 8);
    }
    this[2] = iVar1;
    iVar1 = *(int4 *)(a2 + 0xc);
    if (*(int4 *)(a1 + 0xc) <= iVar1) {
      this[3] = *(int4 *)(a1 + 0xc);
      return (int4)this;
    }
  }
  else {
    iVar1 = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  this[3] = iVar1;
  return (int4)this;
}

/* 47b740 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_47b8f0(int4 a1, int4 a2);
int4 __thiscall sub_47b740(int4 *this, int4 a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall sub_47b740(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;

  
  iVar4 = this[1] + 1;
  if (this[2] < iVar4) {
    iVar2 = this[2] * 2;
    aiStack_10[2] = iVar2;
    aiStack_10[3] = iVar4;
    aiStack_10[1] = 1;
    piVar3 = aiStack_10 + 1;
    if (0 < iVar2) {
      piVar3 = aiStack_10 + 2;
    }
    if (*piVar3 < iVar4) {
      piVar3 = aiStack_10 + 3;
    }
    iVar4 = *piVar3;
    aiStack_10[0] = *this;
    this[2] = iVar4;
    iVar4 = sub_463ff0(iVar4 << 4);
    *this = iVar4;
    sub_47b8f0(iVar4,this[1]);
    sub_47b910(*this,aiStack_10[0],this[1]);
    sub_48ad00((int4)aiStack_10,this[1]);
  }
  iVar4 = this[1];
  this[1] = iVar4 + 1;
  pxVar1 = (xunknown4 *)((iVar4 + 1) * 0x10 + -0x10 + *this);
  *pxVar1 = 0;
  pxVar1[1] = 0;
  pxVar1[2] = 0;
  pxVar1[3] = 0;
  *pxVar1 = *(xunknown4 *)a1;
  pxVar1[2] = *(xunknown4 *)(a1 + 8);
  pxVar1[1] = *(xunknown4 *)(a1 + 4);
  pxVar1[3] = *(xunknown4 *)(a1 + 0xc);
  return (int4)pxVar1;
}
#undef aiStack_10

/* 47b810 */
#define iRam005aa748 (*(int4 *)A(0x5aa748))
#define iRam00668aa0 (*(int4 *)A(0x668aa0))
#define xRam005aa74c (*(xunknown4 *)A(0x5aa74c))
#define xRam00668aa4 (*(xunknown4 *)A(0x668aa4))
int4 __cdecl sub_47b810(void);
int4 __cdecl sub_47b810(void)

{
  iRam00668aa0 = iRam005aa748;
  xRam00668aa4 = xRam005aa74c;
  return iRam005aa748;
}
#undef iRam005aa748
#undef iRam00668aa0
#undef xRam005aa74c
#undef xRam00668aa4

/* 47b830 */
#define xRam00668a94 (*(xunknown4 *)A(0x668a94))
#define iRam00668a90 (*(int4 *)A(0x668a90))
#define xRam005aa754 (*(xunknown4 *)A(0x5aa754))
#define iRam005aa750 (*(int4 *)A(0x5aa750))
int4 __cdecl sub_47b830(void);
int4 __cdecl sub_47b830(void)

{
  iRam00668a90 = iRam005aa750;
  xRam00668a94 = xRam005aa754;
  return iRam005aa750;
}
#undef xRam00668a94
#undef iRam00668a90
#undef xRam005aa754
#undef iRam005aa750

/* 47b850 */
#define xRam005aa75c (*(xunknown4 *)A(0x5aa75c))
#define iRam00668ab0 (*(int4 *)A(0x668ab0))
#define iRam005aa758 (*(int4 *)A(0x5aa758))
#define xRam00668ab4 (*(xunknown4 *)A(0x668ab4))
int4 __cdecl sub_47b850(void);
int4 __cdecl sub_47b850(void)

{
  iRam00668ab0 = iRam005aa758;
  xRam00668ab4 = xRam005aa75c;
  return iRam005aa758;
}
#undef xRam005aa75c
#undef iRam00668ab0
#undef iRam005aa758
#undef xRam00668ab4

/* 47b870 */
#define fRam00668a98 (*(float8 *)A(0x668a98))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam005aa748 (*(float8 *)A(0x5aa748))
int4 __cdecl sub_47b870(void);
int4 __cdecl sub_47b870(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668a98 = fRam005a7668 / fRam005aa748;
  return in_EAX;
}
#undef fRam00668a98
#undef fRam005a7668
#undef fRam005aa748

/* 47b890 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005aa748 (*(float8 *)A(0x5aa748))
#define fRam00668ac0 (*(float8 *)A(0x668ac0))
int4 __cdecl sub_47b890(void);
int4 __cdecl sub_47b890(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668ac0 = fRam005aa748 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005aa748
#undef fRam00668ac0

/* 47b0a0 */
#define pcRam005a7350 (*(code **)A(0x5a7350))
int4 __thiscall sub_47b0a0(int4 *this, int4 a1);
int4 __thiscall sub_47b0a0(int4 *this, int4 a1)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char cVar1;
  code *pcVar2;
  uint4 in_EAX=_rEAX;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar2 = pcRam005a7350;
  if (a1 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar5 = 0;
  if (this[0xde] != 0) {
    do {
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(a1),(int4)(*(int4 *)(this[0xdd] + uVar5 * 4)));
      if (iVar3 == 0) break;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint4)this[0xde]);
  }
  if (uVar5 == this[0xde]) {
    return this[0xde] & 0xffffff00;
  }
  uVar4 = 0xffffffff;
  pcVar6 = *(char **)(this[0xe0] + uVar5 * 4);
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
  pcVar7 = (char *)a1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return CONCAT31((unkint3)(uVar4 >> 8),1);
}
#undef pcRam005a7350

/* 47b1c0 */
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern int4 __thiscall sub_47af10(int4 *this, int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
int4 __thiscall sub_47b1c0(int4 *this, int4 a1);
int4 __thiscall sub_47b1c0(int4 *this, int4 a1)

{
  int4 *this_00;
  int4 iVar1;
  xunknown4 extraout_EAX=0;
  int4 extraout_EAX_00=0;
  
  this_00 = this + 0xe6;
  XMemory__XLoadFromFile(this_00,(char *)A(0x641ac0),(char *)A(0x63b9d0),4,true);
  iVar1 = XMemory__XLock(this_00,false,false);
  sub_47af10(this,iVar1);
  XMemory__XUnlock(this_00);
  iVar1 = CONCAT31((unkint3)((uint4)extraout_EAX >> 8),(char)a1);
  if ((char)a1 != '\0') {
    this = this + 0xee;
    XMemory__XLoadFromFile(this,(char *)A(0x641a9c),(char *)A(0x63b9d0),4,true);
    XMemory__XLock(this,false,false);
    XMemory__XUnlock(this);
    iVar1 = extraout_EAX_00;
  }
  return iVar1;
}

/* 47b8b0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005aa758 (*(float8 *)A(0x5aa758))
#define fRam00668aa8 (*(float8 *)A(0x668aa8))
int4 __cdecl sub_47b8b0(void);
int4 __cdecl sub_47b8b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668aa8 = fRam005a7678 / _iRam005aa758;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005aa758
#undef fRam00668aa8

/* 47b8d0 */
#define _iRam005aa758 (*(float8 *)A(0x5aa758))
#define fRam00668ab8 (*(float8 *)A(0x668ab8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_47b8d0(void);
int4 __cdecl sub_47b8d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00668ab8 = _iRam005aa758 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005aa758
#undef fRam00668ab8
#undef fRam005a7680

/* 47b8f0 */
int4 __stdcall sub_47b8f0(int4 a1, int4 a2);
int4 __stdcall sub_47b8f0(int4 a1, int4 a2)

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
  return 0;
}

/* 47b910 */
int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_47b910(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  
  iVar1 = a3 + -1;
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a2;
    pxVar3 = (xunknown4 *)a1;
    do {
      a3 = a3 + -1;
      *pxVar3 = *pxVar2;
      pxVar3[2] = pxVar2[2];
      pxVar3[1] = pxVar2[1];
      iVar1 = pxVar2[3];
      pxVar3[3] = iVar1;
      pxVar2 = pxVar2 + 4;
      pxVar3 = pxVar3 + 4;
    } while (a3 != 0);
  }
  return iVar1;
}

/* 47bac0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_47bac0(int4 *this, int4 a1);
int4 __thiscall sub_47bac0(int4 *this, int4 a1)

{
  xunknown4 *a1_00;
  xunknown4 *pxVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  a1_00 = (xunknown4 *)*this;
  this[2] = a1;
  pxVar1 = (xunknown4 *)sub_463ff0(a1 << 4);
  *this = (int4)pxVar1;
  for (iVar2 = (this[1] & 0xfffffffU) << 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar1 = 0;
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  iVar2 = this[1];
  if (0 < iVar2) {
    pxVar1 = a1_00;
    pxVar3 = (xunknown4 *)*this;
    do {
      iVar2 = iVar2 + -1;
      *pxVar3 = *pxVar1;
      pxVar3[2] = pxVar1[2];
      pxVar3[1] = pxVar1[1];
      pxVar3[3] = pxVar1[3];
      pxVar1 = pxVar1 + 4;
      pxVar3 = pxVar3 + 4;
    } while (iVar2 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}
