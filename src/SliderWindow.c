#include "petz.h"

/* 4dcb50 */
int4 __thiscall SliderWindow__ctor(int4 *this);
int4 __thiscall SliderWindow__ctor(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  this[1] = 0;
  piVar2 = this + 2;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = -1;
    piVar2 = piVar2 + 1;
  }
  return (int4)this;
}

/* 4dcb70 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
#define iRam0066aa80 (*(int4 *)A(0x66aa80))
void __thiscall SliderWindow__dtor(int4 *this);
#define aiStack_30 (*(int4 (*) [8])(_stk+0))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+32))
void __thiscall SliderWindow__dtor(int4 *this)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;


  
  if (this[1] != 0) {
    aiStack_30[0] = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a754c)))((int4)(this[1]));
    iVar1 = this[1];
    aiStack_30[1] = 0x2c;
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e8)))((int4)(iVar1),(int4)((int4)(aiStack_30 + 1)));
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)(this + 0x67),axStack_10,0x10,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)(this + 0xa7),aiStack_30,4,3);
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(this[1]));
    iRam0066aa80 = iRam0066aa80 + -1;
  }
  return;
}
#undef iRam0066aa80
#undef aiStack_30
#undef axStack_10

/* 4dcbf0 */
extern char fn_4dcdd0[] __asm__("_sub_4dcdd0@16");
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
#define iRam0066aa80 (*(int4 *)A(0x66aa80))
void __thiscall SliderWindow__InitSliderWindow(int4 *this, int2 a1, int4 *a2, char *a3);
#define iStack_14 (*(int4 *)(_stk+0))
#define iStack_10 (*(int4 *)(_stk+4))
#define iStack_c (*(int4 *)(_stk+8))
#define iStack_8 (*(int4 *)(_stk+12))
#define iStack_4 (*(int4 *)(_stk+16))
void __thiscall SliderWindow__InitSliderWindow(int4 *this, int2 a1, int4 *a2, char *a3)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;





  
  iStack_10 = 0;
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = 0;
  iStack_14 = 0;
  iVar1 = Get_ShlGlobals();
  if ((iVar1 != 0) && (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2b) != '\0')) {
    return;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(this + 0x67)),(int4)(A(0x64a2a8)),(int4)((int4)a1));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(this + 0xa7)),(int4)(A(0x64a28c)),(int4)((int4)a1));
  uVar2 = (uint4)(uint2)a1;
  *this = (int4)a2;
  iVar4 = FN(fn_4dcdd0);
  iVar3 = 0;
  piVar5 = this;
  iVar1 = Get_ShlGlobals();
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74bc)))((int4)(*(int4 *)(iVar1 + 0x518)),(int4)(uVar2),(int4)(iVar3),(int4)(iVar4),(int4)((int4)piVar5));
  this[1] = iVar1;
  if (a3 != (char *)0x0) {
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75d8)))((int4)(iVar1),(int4)((int4)a3));
  }
  this[0x66] = iRam0066aa80;
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)(this + 0x67),&iStack_10,0x10,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)(this + 0xa7),&iStack_14,4,3,false);
  if (iStack_8 != iStack_10) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7468)))((int4)(this[1]),(int4)(iStack_10),(int4)(iStack_c),(int4)(iStack_8 - iStack_10),(int4)(iStack_4 - iStack_c),(int4)(0));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(this[1]),(int4)((-(uint4)(iStack_14 != 0) & 0xfffffffe) + 4));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(this[1]),(int4)(8),(int4)((int4)this));
  return;
}
#undef iRam0066aa80
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4dcf30 */
void __thiscall SliderWindow__UpdateSliders(int4 *this);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall SliderWindow__UpdateSliders(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;

  
  if ((this[1] != 0) &&
     (iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*this + 0x2f0))))((int4)((int4 *)*this)), 0 < *(int4 *)(iVar1 + 4))) {
    iStack_4 = 0;
    piVar6 = this + 2;
    iVar1 = 200;
    do {
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*this + 0x2f0))))((int4)((int4 *)*this));
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iStack_4 + *piVar2) + 0xc))))((int4)((int4 *)(iStack_4 + *piVar2)));
      if (*piVar6 != iVar3) {
        iVar8 = 1;
        iVar7 = 2;
        iVar5 = iVar3;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(this[1]),(int4)(iVar1 + -100));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74b4)))((int4)(iVar4),(int4)(iVar7),(int4)(iVar5),(int4)(iVar8));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74fc)))((int4)(this[1]),(int4)(iVar1),(int4)(iVar3),(int4)(1));
        *piVar6 = iVar3;
      }
      iStack_4 = iStack_4 + 0x2c;
      piVar6 = piVar6 + 1;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*this + 0x2f0))))((int4)((int4 *)*this));
      iVar3 = iVar1 + -199;
      iVar1 = iVar1 + 1;
    } while (iVar3 < *(int4 *)(iVar5 + 4));
  }
  return;
}
#undef iStack_4
