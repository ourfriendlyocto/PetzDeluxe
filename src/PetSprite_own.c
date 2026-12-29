#include "petz.h"

/* 57f840 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XBallz__SaveChangedColors(int4 *this, int4 *a1);
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
void __thiscall PetSprite__SavePetzInfo(int4 *this, uint4 a1_w)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  
  iVar2 = Get_ShlGlobals();
  if ((iVar2 != 0) && (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x30) == 0)) {
    return;
  }
  if ((this[0xe6a] & 0x200U) != 0) {
    return;
  }
  if (!a1) {
    iVar2 = Get_ShlGlobals();
    if (iVar2 == 0) {
      return;
    }
    iVar2 = Get_ShlGlobals();
    if (*(char *)(iVar2 + 0x2c) == '\0') {
      return;
    }
  }
  if ((2999 < (int2)this[0xda5]) && ((int2)this[0xda5] < 4000)) {
    iVar5 = 0;
    iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    _a1 = 0;
    *(int4 *)(this[0x12d9] + 0x48) = iVar2;
    do {
      iVar2 = *(int4 *)(this[0x12d9] + 0x9b0);
      iVar1 = *(int4 *)(iVar2 + iVar5);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(_a1));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x10))))((int4)((int4 *)(iVar2 + iVar5)),(int4)(iVar3));
      iVar5 = iVar5 + 0x2c;
      _a1 = _a1 + 1;
    } while (iVar5 < 0x18c);
    XBallz__SaveChangedColors((int4 *)this[0xc20],(int4 *)(this[0x12d9] + 0x9c0));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8fc))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
    if (iVar2 != -1) {
      iVar5 = this[0x12d9];
      piVar4 = (int4 *)(iVar2 * 0x10 + iRam0066aa10);
      if (iVar5 != piVar4[3]) {
        if ((int4 *)piVar4[1] != piVar4) {
          ((int4 *)piVar4[1])[2] = piVar4[2];
          *(int4 *)(piVar4[2] + 4) = piVar4[1];
          piVar4[2] = (int4)piVar4;
          piVar4[1] = (int4)piVar4;
        }
        piVar4[3] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(iVar5 + 0x1408));
        }
      }
    }
  }
  return;
}
#undef iRam0066aa10
#undef a1
#undef _a1
