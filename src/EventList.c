#include "petz.h"

/* 4d01e0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall EventList__dtor(int4 *this);
void __thiscall EventList__dtor(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  return;
}

/* 4ffc80 */
extern bool __thiscall InteractionToken__op_519620(int4 *this, int4 *a1);
extern int4 __thiscall sub_504040(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_503fb0(int4 a1, int4 a2);
extern int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
void __thiscall EventList__PushEvent(int4 *this, int4 *a1, int4 *a2);
void __thiscall EventList__PushEvent(int4 *this, int4 *a1, int4 *a2)

{
  int4 *this_00;
  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  if (a2[1] == 0xb) {
    *(xunknown1 *)(this + 3) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x508))))((int4)(a1),(int4)((int4 *)a2[5]),(int4)((int2)((int4 *)a2[5])[0xda5]));
    return;
  }
  if (((int4 *)a1[0xed9] != (int4 *)0x0) &&
     (iVar2 = RTDynamicCast((int4 *)a1[0xed9],0,A(0x63bf30),A(0x643c98),0), iVar2 != 0)) {
    iVar2 = -1;
    iVar3 = 0;
    if (0 < this[1]) {
      iVar4 = 0;
      do {
        bVar1 = InteractionToken__op_519620((int4 *)(iVar4 + *this),a2);
        if (bVar1) break;
        if ((iVar2 < 0) && (0x7fffffff < *(uint4 *)(iVar4 + 4 + *this))) {
          iVar2 = iVar3;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x28;
      } while (iVar3 < this[1]);
    }
    if (this[1] <= iVar3) {
      if (iVar2 < 0) {
        iVar2 = this[1] + 1;
        if (this[2] < iVar2) {
          iVar2 = sub_42e0b0(this,iVar2);
          sub_504040(this,iVar2);
        }
        iVar2 = this[1];
        this[1] = iVar2 + 1;
        this_00 = (int4 *)(*this + -0x28 + (iVar2 + 1) * 0x28);
        sub_503fb0((int4)this_00,1);
        InteractionToken__op(this_00,a2);
        return;
      }
      InteractionToken__op((int4 *)(*this + iVar2 * 0x28),a2);
    }
  }
  return;
}
