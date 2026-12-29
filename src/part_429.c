#include "petz.h"

/* 4297a0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4297a0(int4 *this);
int4 __thiscall sub_4297a0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0x44;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 4297e0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4297e0(int4 *this);
int4 __thiscall sub_4297e0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 0x4a;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 429d80 */
extern int4 __cdecl ClothingInfo__OpenToyDLL(char *a1);
extern int4 __cdecl ClothingInfo__InitFromFile(char *a1, char *a2, int4 a3, int4 a4, int4 *a5);
extern void __thiscall Clothing__AddTo_429330(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall sub_429d80(int4 *this, int4 a1, int4 a2);
#define xStack_5 (*(xunknown1 *)(_stk+3))
int4 __thiscall sub_429d80(int4 *this, int4 a1, int4 a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *a5;
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *a1_00;

  
  xStack_5 = 1;
  a1_00 = (int4 *)0x0;
  a5 = (int4 *)ClothingInfo__OpenToyDLL((char *)(a1 + 4));
  if (a5 != (int4 *)0x0) {
    a1_00 = (int4 *)ClothingInfo__InitFromFile
                              ((char *)(a1 + 0x44),(char *)(a1 + 4),*(int4 *)a1,a2,a5);
    if (a1_00 != (int4 *)0x0) {
      Clothing__AddTo_429330(this,a1_00,(int4 *)0x0);
      iVar1 = extraout_EAX;
      goto code_r0x00429dd8;
    }
  }
  iVar1 = 0;
  xStack_5 = 0;
code_r0x00429dd8:
  if (a5 != (int4 *)0x0) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a5)))((int4)(a5),(int4)(1));
  }
  if (a1_00 != (int4 *)0x0) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a1_00)))((int4)(a1_00),(int4)(1));
  }
  return CONCAT31((unkint3)((uint4)iVar1 >> 8),xStack_5);
}
#undef xStack_5

/* 429e00 */
extern int4 __thiscall sub_429d80(int4 *this, int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall sub_429e00(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_429e00(int4 *this, int4 a1, int4 a2)

{
  xunknown1 xVar1;
  int4 extraout_EAX=0;
  int4 *this_00;
  int4 iVar2;
  int4 *piVar3;
  char *pcVar4;
  
  xVar1 = 1;
  iVar2 = this[1];
  piVar3 = (int4 *)*this;
  if (iVar2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 0x44;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  this[1] = 0;
  iVar2 = this[4];
  piVar3 = (int4 *)this[3];
  if (iVar2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 0x4a;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  this[4] = 0;
  iVar2 = 0x11;
  pcVar4 = (char *)(a1 + 200);
  do {
    if (((*pcVar4 != '\0') &&
        (a1 = CONCAT31((unkint3)((uint4)a1 >> 8),pcVar4[0x40]), pcVar4[0x40] != '\0')) &&
       (a1 = sub_429d80(this,(int4)(pcVar4 + -4),a2), (char)a1 == '\0')) {
      AffinityDescriptor__dtor(this_00);
      xVar1 = 0;
      a1 = extraout_EAX;
    }
    pcVar4 = pcVar4 + 0xc4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT31((unkint3)((uint4)a1 >> 8),xVar1);
}
