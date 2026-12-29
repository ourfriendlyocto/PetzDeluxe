#include "petz.h"

/* 4d1250 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d1250(int4 *this, int4 a1);
int4 __thiscall sub_4d1250(int4 *this, int4 a1)

{
  *this = A(0x5b8804);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4d1270 */
extern int4 __thiscall sub_4d1390(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall PetSprite__IsOffspringDue(int4 *this);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
extern int4 __thiscall sub_4d1590(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_4d1270(int4 *this);
int4 __thiscall sub_4d1270(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  bool bVar1;
  int4 in_EAX=_rEAX;
  unkbyte3 extraout_EAX=0;
  int4 iVar2;
  
  if ((*(char *)(this[0x12d9] + 0x5bbb0) != '\0') && (in_EAX = this[0x12f4], in_EAX != -1)) {
    if (in_EAX == 1) {
      sub_4d1390(this);
      *(xunknown4 *)(this[0x12d9] + 0x5bb90) = 0;
      *(xunknown4 *)(this[0x12d9] + 0x5bb94) = 0;
      *(xunknown4 *)(this[0x12d9] + 0x5bb98) = 0;
      iVar2 = this[0x12d9];
      *(xunknown1 *)(iVar2 + 0x5bb9c) = 0;
      *(xunknown1 *)((int4)this + 0x4bcd) = 0;
      this[0x12f4] = -1;
      return iVar2;
    }
    if (*(int4 *)(this[0x12d9] + 0x5bb90) != 0) {
      bVar1 = PetSprite__IsOffspringDue(this);
      in_EAX = CONCAT31(extraout_EAX,bVar1);
      if (bVar1) {
        in_EAX = Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x63b2b0));
        if (iRam0066a820 != in_EAX) {
          iVar2 = Get_ShlGlobals();
          *(xunknown1 *)(iVar2 + 0x19) = 0;
          /* DELUXE: the Nursery lets in only babies and mothers with babies.  A mother that was still behind the door had them on the way;
             one that was already out was sent back home and the room stayed empty.  Now she has them first. */
          if (!*(char *)(this + 0xf83) && this[0xed9] == iRam0066a820) {
            sub_4d1390(this);
            *(xunknown4 *)(this[0x12d9] + 0x5bb90) = 0; *(xunknown4 *)(this[0x12d9] + 0x5bb94) = 0; *(xunknown4 *)(this[0x12d9] + 0x5bb98) = 0;
            *(xunknown1 *)(this[0x12d9] + 0x5bb9c) = 0; *(xunknown1 *)((int4)this + 0x4bcd) = 0;
            this[0x12f4] = -1;
            return sub_4ceb10((int4 *)A(0x66a810),A(0x63b2b0));
          }
          iVar2 = sub_4ceb10((int4 *)A(0x66a810),A(0x63b2b0));
          this[0x12f4] = 1;
          return iVar2;
        }
      }
    }
    if ((*(int4 *)(this[0x12d9] + 0x5bc10) != 0) && (this[0x12f4] != 2)) {
      iVar2 = Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x63b2b0));
      if (iRam0066a820 != iVar2) {
        iVar2 = Get_ShlGlobals();
        *(xunknown1 *)(iVar2 + 0x19) = 0;
        sub_4ceb10((int4 *)A(0x66a810),A(0x63b2b0));
      }
      in_EAX = sub_4d1590(this);
      this[0x12f4] = -1;
    }
  }
  return in_EAX;
}
#undef iRam0066a820

/* 4d1390 */
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_57eb70(int4 *this, int4 a1);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
#define cRam006587d0 (*(char *)A(0x6587d0))
int4 __thiscall sub_4d1390(int4 *this);
#define iStack_24 (*(int4 *)(_stk+0))
#define iStack_20 (*(int4 *)(_stk+4))
#define axStack_1c (*(xunknown1 (*) [8])(_stk+8))
#define aiStack_14 (*(int4 (*) [2])(_stk+16))
#define iStack_c (*(int4 *)(_stk+24))
int4 __thiscall sub_4d1390(int4 *this)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 extraout_EAX=0;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;





  
  piVar4 = (int4 *)0x0;
  iVar3 = 0x178;
  do {
    iVar1 = Get_DlgGlobals();
    *(xunknown4 *)(iVar1 + iVar3) = 0xffffffff;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x18c);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8fc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  iVar1 = Get_DlgGlobals();
  *(int4 *)(iVar1 + 0x178) = iVar3;
  iVar3 = this[0x12d9];
  iVar1 = 0;
  if (0 < *(int4 *)(iVar3 + 0x5bb8c)) {
    iStack_24 = 0x17c;
    iStack_20 = 0x5bc10;
    do {
      if (*(int4 *)(iStack_20 + iVar3) == 0) {
        piVar4 = (int4 *)sub_57eb70(this,iVar1);
        if (piVar4 != (int4 *)0x0) {
          *(xunknown1 *)(piVar4 + 0x1246) = 0;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(this[0x12d9] + 0x9b0) + 0x18))))((int4)(*(int4 **)(this[0x12d9] + 0x9b0)),(int4)(0x14));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58) + 0x18))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58)),(int4)(0x32));
          *(int2 *)(this + 0x1240) = (int2)piVar4[0xda5];
          *(int2 *)((int4)piVar4 + 0x4902) = (int2)this[0xda5];
          iVar3 = Get_ShlGlobals();
          if (*(int4 *)(iVar3 + 0x30) != 0) {
            iVar3 = Get_ShlGlobals();
            if ((*(int4 *)(iVar3 + 0x274) != 0) && (iStack_20 != 0x5bc10)) {
              iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x38))))((int4)(piVar4),(int4)((int4)axStack_1c),(int4)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 700) + 0xfa),(int4)(500));
            }
          }
          *(xunknown1 *)((int4)piVar4 + 0x4917) = 1;
          *(xunknown1 *)(piVar4[0x12d9] + 0x5bbb2) = 1;
          *(xunknown1 *)((int4)piVar4 + 0x3ea1) = 0;
          *(xunknown1 *)(piVar4 + 0xf83) = 0;
          *(xunknown1 *)(piVar4 + 0x1246) = 1;
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8fc))))((int4)(piVar4),(int4)(((int4)(true)&0xff)!=0));
          iVar2 = Get_DlgGlobals();
          *(int4 *)(iVar2 + iStack_24) = iVar3;
        }
      }
      iVar3 = this[0x12d9];
      iVar1 = iVar1 + 1;
      iStack_20 = iStack_20 + 0x10;
      iStack_24 = iStack_24 + 4;
    } while (iVar1 < *(int4 *)(iVar3 + 0x5bb8c));
  }
  this[0x12f4] = 3;
  if (cRam006587d0 == '\0') {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8fc))))((int4)(piVar4),(int4)(((int4)(true)&0xff)!=0));
    iVar5 = -0x7b5b0000;
    iVar2 = 0x863;
    iVar1 = Get_ShlGlobals();
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)(iVar2),(int4)(iVar5),(int4)(iVar3));
    return iVar3;
  }
  iStack_c = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x8fc))))((int4)(piVar4),(int4)(((int4)(true)&0xff)!=0));
  aiStack_14[0] = 10;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_14);
  return extraout_EAX;
}
#undef cRam006587d0
#undef iStack_24
#undef iStack_20
#undef axStack_1c
#undef aiStack_14
#undef iStack_c
