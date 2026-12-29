#include "petz.h"

/* 45a940 */
bool __thiscall XSpeciesInfo__IsAHeadBall(int4 *this, int4 a1);
bool __thiscall XSpeciesInfo__IsAHeadBall(int4 *this, int4 a1)

{
  return (bool)*(xunknown1 *)(this[a1 + 0x1d] * 8 + A(0x5aaa9c));
}

/* 474b70 */
void __thiscall XSpeciesInfo__dtor(int4 *this);
void __thiscall XSpeciesInfo__dtor(int4 *this)

{
  *this = A(0x5aa4c0);
  return;
}

/* 48b480 */
int4 __thiscall XSpeciesInfo__GetTraitFromBall(int4 *this, int4 a1);
int4 __thiscall XSpeciesInfo__GetTraitFromBall(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = 3;
  do {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(a1),(int4)(iVar2));
    if ((char)iVar1 != '\0') {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xb);
  return 0x19;
}

/* 48af30 */
int4 __thiscall XSpeciesInfo__SetDefaults(int4 *this);
int4 __thiscall XSpeciesInfo__SetDefaults(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  *(xunknown1 *)(this + 1) = 0;
  this[2] = -1;
  this[3] = 0;
  this[4] = 0;
  this[5] = 1;
  this[6] = 0;
  piVar2 = this + 7;
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  this[0x1c] = 0;
  piVar2 = this + 0x1d;
  for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  piVar2 = this + 0x21d;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = -1;
    piVar2 = piVar2 + 1;
  }
  this[0x228] = -1;
  this[0x229] = -1;
  this[0x22a] = -1;
  this[0x22b] = -1;
  *(xunknown1 *)(this + 0x227) = 0;
  *(xunknown1 *)((int4)this + 0x89d) = 0;
  *(xunknown1 *)((int4)this + 0x89e) = 0;
  return (int4)this;
}

/* 48afb0 */
void __thiscall XSpeciesInfo__InitBodyAreaDefaults(int4 *this);
void __thiscall XSpeciesInfo__InitBodyAreaDefaults(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  if (this[6] == 1) {
    piVar2 = (int4 *)A(0x5aab44);
    this = this + 0x1d;
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 2;
      *this = iVar1;
      this = this + 1;
    } while ((int4)piVar2 < A(0x5aad5c));
  }
  else if (this[6] == 2) {
    piVar2 = (int4 *)A(0x5aad5c);
    this = this + 0x1d;
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 2;
      *this = iVar1;
      this = this + 1;
    } while ((int4)piVar2 < A(0x5aaf74));
    return;
  }
  return;
}

/* 48aff0 */
extern bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
extern bool __thiscall LinezCache__GetAOneIntLine(int4 *this, int4 *a1);
extern bool __thiscall LinezCache__GetATwoIntLine(int4 *this, int4 *a1, int4 *a2, bool a3);
void __thiscall XSpeciesInfo__ParseKeyBalls(int4 *this, int4 *a1);
void __thiscall XSpeciesInfo__ParseKeyBalls(int4 *this, int4 *a1)

{
  bool bVar1;
  char cVar2;
  xunknown1 xVar3;
  int4 iVar4;
  int4 *a1_00;
  int4 *piVar5;
  
  bVar1 = LinezDict__SetFilePosition(a1 + 0x5f,(char *)A(0x64402c));
  if (bVar1) {
    a1_00 = this + 0x21d;
    piVar5 = a1_00;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = -1;
      piVar5 = piVar5 + 1;
    }
    *(xunknown1 *)(this + 0x227) = 0;
    *(xunknown1 *)((int4)this + 0x89d) = 0;
    *(xunknown1 *)((int4)this + 0x89e) = 0;
    iVar4 = 0;
    do {
      bVar1 = LinezCache__GetAOneIntLine(a1,a1_00);
      if (!bVar1) break;
      iVar4 = iVar4 + 1;
      a1_00 = a1_00 + 1;
    } while (iVar4 < 10);
  }
  if ((this[0x221] < 0) || (this[0x222] < 0)) {
    cVar2 = '\0';
  }
  else {
    cVar2 = ((char)0x01);
  }
  *(char *)(this + 0x227) = cVar2;
  if ((cVar2 == '\0') || (this[0x223] < 0)) {
    xVar3 = 0;
  }
  else {
    xVar3 = 1;
  }
  *(xunknown1 *)((int4)this + 0x89d) = xVar3;
  if ((cVar2 == '\0') || (this[0x220] < 0)) {
    xVar3 = 0;
  }
  else {
    xVar3 = 1;
  }
  *(xunknown1 *)((int4)this + 0x89e) = xVar3;
  bVar1 = LinezDict__SetFilePosition(a1 + 0x5f,(char *)A(0x644024));
  if (bVar1) {
    LinezCache__GetATwoIntLine(a1,this + 0x228,this + 0x229,false);
    LinezCache__GetATwoIntLine(a1,this + 0x22a,this + 0x22b,false);
  }
  return;
}

/* 48b100 */
extern bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
extern bool __thiscall LinezCache__GetAOneIntLine(int4 *this, int4 *a1);
extern void __thiscall XSpeciesInfo__FixupBodyAreas(int4 *this);
void __thiscall XSpeciesInfo__ParseBodyAreas(int4 *this, int4 *a1);
void __thiscall XSpeciesInfo__ParseBodyAreas(int4 *this, int4 *a1)

{
  int4 *this_00;
  bool bVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  this_00 = a1;
  iVar2 = 1;
  if ((this[6] == 0) || (1 < this[5])) {
    pxVar3 = (xunknown4 *)A(0x5aaaa0);
    do {
      if ((((char *)*pxVar3 != (char *)0x0) &&
          (bVar1 = LinezDict__SetFilePosition(this_00 + 0x5f,(char *)*pxVar3), bVar1)) &&
         (bVar1 = LinezCache__GetAOneIntLine(this_00,(int4 *)&a1), bVar1)) {
        do {
          this[(int4)a1 + 0x1d] = iVar2;
          bVar1 = LinezCache__GetAOneIntLine(this_00,(int4 *)&a1);
        } while (bVar1);
      }
      pxVar3 = pxVar3 + 2;
      iVar2 = iVar2 + 1;
    } while ((int4)pxVar3 < A(0x5aab40));
  }
  XSpeciesInfo__FixupBodyAreas(this);
  return;
}

/* 48b180 */
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
void __thiscall XSpeciesInfo__FixupBodyAreas(int4 *this);
void __thiscall XSpeciesInfo__FixupBodyAreas(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  sub_481f90((int4)(this + 7),0x15);
  iVar2 = 0;
  if (0 < this[2] + this[3]) {
    piVar3 = this + 0x1d;
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
      this[iVar1 + 7] = this[iVar1 + 7] + 1;
    } while (iVar2 < this[2] + this[3]);
  }
  this[0x1c] = this[0x1b] + this[0x19] + this[0x18] + this[0x17] + this[0x16] + this[0x15] +
               this[0x13] + this[0x12] + this[0xf];
  return;
}

/* 48b1f0 */
#define pcRam005a7268 (*(code **)A(0x5a7268))
#define pcRam005a7274 (*(code **)A(0x5a7274))
void __thiscall XSpeciesInfo__StreamOut(int4 *this, int4 *a1);
#define iStack_c (*(int4 *)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
void __thiscall XSpeciesInfo__StreamOut(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;



  
  piVar3 = a1;
  pcVar1 = pcRam005a7268;
  if (this[6] == 0) {
    piStack_8 = this + 8;
    iStack_c = 1;
    piStack_4 = (int4 *)A(0x5aaaa0);
    do {
      if ((*piStack_4 != 0) && (0 < *piStack_8)) {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar3),(int4)(*piStack_4));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
        iVar4 = 0;
        if (0 < this[2]) {
          a1 = this + 0x1d;
          do {
            if (*a1 == iStack_c) {
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar3),(int4)(iVar4));
              ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar5));
            }
            iVar4 = iVar4 + 1;
            a1 = a1 + 1;
          } while (iVar4 < this[2]);
        }
      }
      piStack_4 = piStack_4 + 2;
      iStack_c = iStack_c + 1;
      piStack_8 = piStack_8 + 1;
    } while ((int4)piStack_4 < A(0x5aab40));
  }
  pcVar2 = pcRam005a7274;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar3),(int4)(A(0x644024)));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
  iVar4 = this[0x229];
  iVar5 = A(0x63b064);
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar3),(int4)(this[0x228]));
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar5));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
  iVar4 = this[0x22b];
  iVar5 = A(0x63b064);
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar3),(int4)(this[0x22a]));
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar6),(int4)(iVar5));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar6),(int4)(iVar4));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar4));
  iVar4 = 10;
  piVar6 = this + 0x226;
  do {
    if (*piVar6 != -1) {
      if (0 < iVar4) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar3),(int4)(A(0x64402c)));
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar5));
        if (0 < iVar4) {
          this = this + 0x21d;
          do {
            iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar3),(int4)(*this));
            ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar5));
            this = this + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
      return;
    }
    iVar4 = iVar4 + -1;
    piVar6 = piVar6 + -1;
  } while (0 < iVar4);
  return;
}
#undef pcRam005a7268
#undef pcRam005a7274
#undef iStack_c
#undef piStack_8
#undef piStack_4

/* 48b390 */
bool __thiscall XSpeciesInfo__IsBallPartOf(int4 *this, int4 a1, int4 a2);
bool __thiscall XSpeciesInfo__IsBallPartOf(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  bool bVar2;
  
  bVar2 = false;
  switch((int4)(a2)) {
  case 3:
    if ((this[a1 + 0x1d] != 0xc) && (this[a1 + 0x1d] != 0xb)) {
      return false;
    }
    break;
  case 4:
    iVar1 = this[a1 + 0x1d];
    if (((*(char *)(iVar1 * 8 + A(0x5aaa9c)) == '\0') || (iVar1 == 0xc)) ||
       ((iVar1 == 0xb || (iVar1 == 0xe)))) {
      return false;
    }
    break;
  case 5:
    return this[a1 + 0x1d] == 0xe;
  case 6:
    iVar1 = this[a1 + 0x1d];
    if (((iVar1 != 6) && (iVar1 != 7)) && ((iVar1 != 4 && (iVar1 != 5)))) {
      return false;
    }
    break;
  case 7:
    iVar1 = this[a1 + 0x1d];
    if ((((iVar1 != 2) && (iVar1 != 3)) && (iVar1 != 9)) && (iVar1 != 10)) {
      return false;
    }
    break;
  case 8:
    return this[a1 + 0x1d] == 0xd;
  case 9:
    bVar2 = this[a1 + 0x1d] == 1;
  default:
    return bVar2;
  }
  return true;
}
