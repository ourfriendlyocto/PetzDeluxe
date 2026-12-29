#include "petz.h"

/* 547c20 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650be0 (*(char **)A(0x650be0))
int4 __thiscall sub_547c20(int4 *this);
int4 __thiscall sub_547c20(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e6d,pcRam00650be0,true,0x44454620);
  *this = A(0x5be7b8);
  return (int4)this;
}
#undef pcRam00650be0

/* 547c50 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall sub_547c50(int4 *this, int4 a1);
int4 __thiscall sub_547c50(int4 *this, int4 a1)

{
  Goal__ctor(this,(int4 *)a1);
  *this = A(0x5be7b8);
  return (int4)this;
}

/* 547c70 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __stdcall sub_547c70(int4 a1, int4 a2);
int4 __stdcall sub_547c70(int4 a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar1 = (int4 *)RTDynamicCast((int4 *)a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = *(int4 *)(a2 + 0x34);
  *(xunknown1 *)(a2 + 0x139) = 0;
  if (iVar2 == 0) {
    if (*(int4 *)(a2 + 0x3c) == 0) {
      iVar2 = *piVar1;
      iVar4 = 0x29a;
      iVar3 = rand2(5,10);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x3a0))))((int4)(piVar1),(int4)(iVar3),(int4)(iVar4));
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x410))))((int4)(piVar1),(int4)(10),(int4)(10),(int4)(0x32));
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < iVar2) {
        iVar2 = Get_EmptySprite();
        if (*(int4 *)(a2 + 0x14) != iVar2) {
          *(int4 *)(a2 + 0x3c) = *(int4 *)(a2 + 0x3c) + 1;
        }
      }
    }
    if (*(int4 *)(a2 + 0x3c) != 0) {
      if (*(int4 *)(a2 + 0x3c) == 1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c0))))((int4)(piVar1),(int4)(*(int4 **)(a2 + 0x14)));
        *(xunknown4 *)(a2 + 0x44) = *(xunknown4 *)(a2 + 0x28);
        *(xunknown4 *)(a2 + 0x68) = *(xunknown4 *)(a2 + 0x2c);
        *(int4 *)(a2 + 0x6c) = *(int4 *)(a2 + 0x30);
        return *(int4 *)(a2 + 0x30);
      }
      goto code_r0x00547d2d;
    }
    iVar2 = *piVar1;
    iVar4 = 0x29a;
    iVar3 = rand2(5,10);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x3a0))))((int4)(piVar1),(int4)(iVar3),(int4)(iVar4));
    *(xunknown4 *)(a2 + 0x44) = 0x47;
    iVar2 = 0x191;
    if (*(int4 *)(a2 + 0x2c) == 0) {
      iVar2 = *(int4 *)(a2 + 0x28);
    }
    *(int4 *)(a2 + 0x68) = iVar2;
  }
  else {
    if (iVar2 == 3) {
code_r0x00547d2d:
      iVar2 = *(int4 *)(a2 + 0x2c);
      if ((iVar2 != 0) && (*(int4 *)(a2 + 0x3c) < 1)) {
        iVar2 = Get_EmptySprite();
        if (*(int4 *)(a2 + 0x14) != iVar2) {
          *(int4 *)(a2 + 0x3c) = *(int4 *)(a2 + 0x3c) + 1;
          iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
          *(xunknown4 *)(iVar2 + 0x34) = 0;
          iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x14))))((int4)((int4 *)piVar1[0xf54]));
          return iVar2;
        }
      }
      *(xunknown4 *)(a2 + 0x34) = 5;
      return iVar2;
    }
    iVar2 = iVar2 + -4;
    if (iVar2 == 0) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
      *(xunknown4 *)(iVar2 + 0x34) = 5;
      return iVar2;
    }
  }
  return iVar2;
}

/* 547de0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650be4 (*(char **)A(0x650be4))
int4 __thiscall sub_547de0(int4 *this);
int4 __thiscall sub_547de0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e6e,pcRam00650be4,true,0x44454620);
  *this = A(0x5be7cc);
  return (int4)this;
}
#undef pcRam00650be4

/* 547e10 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall sub_547e10(int4 *this, int4 a1);
int4 __thiscall sub_547e10(int4 *this, int4 a1)

{
  Goal__ctor(this,(int4 *)a1);
  *this = A(0x5be7cc);
  return (int4)this;
}

/* 547e30 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __stdcall sub_547e30(int4 a1, int4 a2);
int4 __stdcall sub_547e30(int4 a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar1 = (int4 *)RTDynamicCast((int4 *)a1,0,A(0x649510),A(0x6477a0),1);
  iVar2 = *(int4 *)(a2 + 0x34);
  *(xunknown1 *)(a2 + 0x139) = 0;
  if (iVar2 == 0) {
    if (*(int4 *)(a2 + 0x3c) != 0) {
      iVar3 = *(int4 *)(a2 + 0x3c) + -1;
      if (iVar3 == 0) {
        *(xunknown4 *)(a2 + 0x44) = 0x19;
        *(xunknown4 *)(a2 + 0x68) = 1;
        *(xunknown4 *)(a2 + 0x6c) = 0;
        return 0;
      }
      goto code_r0x00547e96;
    }
    if (*(int4 *)(a2 + 0x28) != 0) {
      *(xunknown4 *)(a2 + 0x44) = 0x35;
      *(xunknown4 *)(a2 + 0x68) = 0x193;
      return 0;
    }
    iVar2 = *piVar1;
    iVar4 = 0x29a;
    iVar3 = rand2(10,0x14);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x3a0))))((int4)(piVar1),(int4)(iVar3),(int4)(iVar4));
    *(xunknown4 *)(a2 + 0x44) = 0x58;
    *(xunknown4 *)(a2 + 0x68) = 0x1fe;
    *(xunknown4 *)(a2 + 0x6c) = 0;
  }
  else {
    iVar3 = 0;
    if (iVar2 == 3) {
code_r0x00547e96:
      if ((*(int4 *)(a2 + 0x28) == 0) || (*(int4 *)(a2 + 0x3c) != 0)) {
        *(xunknown4 *)(a2 + 0x34) = 5;
        return iVar3;
      }
      *(xunknown4 *)(a2 + 0x3c) = 1;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
      *(xunknown4 *)(iVar2 + 0x34) = 0;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x14))))((int4)((int4 *)piVar1[0xf54]));
      return iVar2;
    }
    iVar2 = iVar2 + -4;
    if (iVar2 == 0) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
      *(xunknown4 *)(iVar2 + 0x34) = 5;
      return iVar2;
    }
  }
  return iVar2;
}
