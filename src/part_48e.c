#include "petz.h"
extern int4 __cdecl dlx_photodc(void);

/* 48eb40 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_440750(int4 a1);
extern int4 __thiscall XDrawPort__MakePictureFromBuffer(int4 *this, int4 *a1);
#define xRam00668e20 (*(int4 *)A(0x668e20))
#define pcRam005a7554 (*(code **)A(0x5a7554))
int4 __thiscall sub_48eb40(int4 *this, int4 a1, int4 a2, int4 a3);
#define iStack_38 (*(int4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define iStack_30 (*(int4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define iStack_28 (*(int4 *)(_stk+16))
#define iStack_24 (*(int4 *)(_stk+20))
#define iStack_20 (*(int4 *)(_stk+24))
#define iStack_1c (*(int4 *)(_stk+28))
#define iStack_18 (*(int4 *)(_stk+32))
#define iStack_14 (*(int4 *)(_stk+36))
#define iStack_10 (*(int4 *)(_stk+40))
#define iStack_c (*(int4 *)(_stk+44))
#define iStack_8 (*(int4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
int4 __thiscall sub_48eb40(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  code *pcVar3;
  int4 iVar4;
  int4 *piVar5;














  
  if (*(char *)a3 == '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[3] + 0x20))))((int4)((int4 *)this[3]),(int4)(-*(int4 *)a2),(int4)(-*(int4 *)(a2 + 4)));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[3] + 0x18))))((int4)((int4 *)this[3]),(int4)(a2),(int4)(0xf5));
    iVar4 = 0;
    if (0 < *(int4 *)(a1 + 4)) {
      do {
        piVar5 = *(int4 **)(*(int4 *)a1 + iVar4 * 4);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x74))))((int4)(piVar5),(int4)((int4)(piVar5 + 0x50)),(int4)((int4)(piVar5 + 0x50)),(int4)(this[3]),(int4)(0));
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int4 *)(a1 + 4));
    }
    iVar4 = XDrawPort__MakePictureFromBuffer((int4 *)this[3],(int4 *)a2);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[3] + 0x20))))((int4)((int4 *)this[3]),(int4)(xRam00668e20 + 448),(int4)(xRam00668e20));
    return iVar4;
  }
  piVar5 = &iStack_38;
  iStack_38 = *(int4 *)a2;
  iStack_34 = *(int4 *)(a2 + 4);
  iVar4 = Get_ShlGlobals();
  pcVar3 = pcRam005a7554;
  if (!dlx_photodc()) ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(*(int4 *)(iVar4 + 0x540)),(int4)((int4)piVar5));
  iVar4 = *(int4 *)(a2 + 8);
  iVar1 = *(int4 *)a2;
  iVar2 = *(int4 *)(a2 + 4);
  iStack_20 = iStack_38;
  iStack_18 = (iVar4 - iVar1) + iStack_38;
  iVar4 = *(int4 *)(a2 + 0xc);
  iStack_1c = iStack_34;
  iStack_14 = (iVar4 - iVar2) + iStack_34;
  piVar5 = &iStack_10;
  iVar4 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75f4)))((int4)(*(int4 *)(iVar4 + 0x540)),(int4)((int4)piVar5));
  piVar5 = &iStack_30;
  iStack_30 = iStack_10;
  iStack_2c = iStack_c;
  iVar4 = Get_ShlGlobals();
  if (!dlx_photodc()) ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(*(int4 *)(iVar4 + 0x540)),(int4)((int4)piVar5));
  piVar5 = &iStack_28;
  iStack_28 = iStack_8;
  iStack_24 = iStack_4;
  iVar4 = Get_ShlGlobals();
  if (!dlx_photodc()) ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(*(int4 *)(iVar4 + 0x540)),(int4)((int4)piVar5));
  if (iStack_20 < iStack_30) {
    iStack_20 = iStack_30;
  }
  else if (iStack_28 < iStack_20) {
    iStack_20 = iStack_28;
  }
  if (iStack_1c < iStack_2c) {
    iStack_1c = iStack_2c;
  }
  else if (iStack_24 < iStack_1c) {
    iStack_1c = iStack_24;
  }
  if (iStack_28 < iStack_18) {
    iStack_18 = iStack_28;
  }
  else if (iStack_18 < iStack_30) {
    iStack_18 = iStack_30;
  }
  if (iStack_24 < iStack_14) {
    iStack_14 = iStack_24;
  }
  else if (iStack_14 < iStack_2c) {
    iStack_14 = iStack_2c;
  }
  iVar4 = sub_440750((int4)&iStack_20);
  return iVar4;
}
#undef xRam00668e20
#undef pcRam005a7554
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
