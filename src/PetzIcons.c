#include "petz.h"

/* 4d6ba0 */
int4 __thiscall PetzIcons__ctor(int4 *this);
int4 __thiscall PetzIcons__ctor(int4 *this)

{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  return (int4)this;
}

/* 4d6bb0 */
#define pcRam005a70bc (*(code **)A(0x5a70bc))
int4 __thiscall PetzIcons__Clear(int4 *this);
int4 __thiscall PetzIcons__Clear(int4 *this)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a70bc;
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
    *this = 0;
  }
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[1]));
    this[1] = 0;
  }
  if (this[2] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[2]));
    this[2] = 0;
  }
  return (int4)this;
}
#undef pcRam005a70bc

/* 4d6f60 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PetzIcons__LoadAnIcon(int4 *a1, int4 a2, bool a3);
#define pcRam005a70bc (*(code **)A(0x5a70bc))
int4 __thiscall PetzIcons__Init(int4 *this);
int4 __thiscall PetzIcons__Init(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  bool bVar4;
  
  pcVar1 = pcRam005a70bc;
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
    *this = 0;
  }
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[1]));
    this[1] = 0;
  }
  if (this[2] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[2]));
    this[2] = 0;
  }
  bVar4 = false;
  iVar3 = 0x1f8;
  iVar2 = Get_ShlGlobals();
  iVar2 = PetzIcons__LoadAnIcon(*(int4 **)(iVar2 + 0x518),iVar3,bVar4);
  *this = iVar2;
  bVar4 = false;
  iVar3 = 0x1f9;
  iVar2 = Get_ShlGlobals();
  iVar2 = PetzIcons__LoadAnIcon(*(int4 **)(iVar2 + 0x518),iVar3,bVar4);
  this[1] = iVar2;
  bVar4 = false;
  iVar3 = 0x1fa;
  iVar2 = Get_ShlGlobals();
  iVar2 = PetzIcons__LoadAnIcon(*(int4 **)(iVar2 + 0x518),iVar3,bVar4);
  this[2] = iVar2;
  return (int4)this;
}
#undef pcRam005a70bc

/* 4d7000 */
extern int4 __thiscall sub_4d6b80(int4 *this);
#define iRam0066a924 (*(int4 *)A(0x66a924))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define pvRam0066a920 (*(int4 **)A(0x66a920))
void __thiscall PetzIcons__Kill(int4 *this);
void __thiscall PetzIcons__Kill(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  
  pcVar1 = pcRam005a70bc;
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
    *this = 0;
  }
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[1]));
    this[1] = 0;
  }
  if (this[2] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[2]));
    this[2] = 0;
  }
  if (-1 < iRam0066a924 + -1) {
    iVar4 = (iRam0066a924 + -1) * 4;
    iVar2 = iRam0066a924;
    do {
      piVar3 = pvRam0066a920 + iVar4 + 1;
      if (pvRam0066a920[iVar4 + 1] != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(pvRam0066a920[iVar4 + 1]));
        *piVar3 = 0;
      }
      iVar4 = iVar4 + -4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (iRam0066a924 != 0) {
    piVar3 = pvRam0066a920;
    iVar4 = iRam0066a924;
    do {
      sub_4d6b80(piVar3);
      piVar3 = piVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iRam0066a924 = 0;
  return;
}
#undef iRam0066a924
#undef pcRam005a70bc
#undef pvRam0066a920

/* 4d70a0 */
extern int4 __thiscall sub_4d6950(int4 *this, int4 a1);
int4 __thiscall PetzIcons__GetIcon(int4 *this, int4 *a1);
int4 __thiscall PetzIcons__GetIcon(int4 *this, int4 *a1)

{
  uint4 uVar1;
  int4 iVar2;
  int4 iVar3;
  
  { extern int4 __cdecl dlx_species_icon(int4*); if ((iVar2 = dlx_species_icon(a1)) != 0) return iVar2; }   /* DELUXE: a deer is no cat, a duck no dog */
  if (a1[0xc4] == 0) {
    iVar3 = this[1];
  }
  else {
    iVar3 = *this;
  }
  uVar1 = a1[0xc5];
  if ((((uVar1 >> 3 & 1) != 0) || ((uVar1 & 1) == 0)) || ((uVar1 & 0x10) != 0)) {
    iVar2 = sub_4d6950((int4 *)A(0x66a920),(int4)a1);
    if (*(int4 *)(iVar2 + 4) != 0) {
      return *(int4 *)(iVar2 + 4);
    }
  }
  return iVar3;
}
