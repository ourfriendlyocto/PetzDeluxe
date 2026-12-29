#include "petz.h"

/* 458990 */
void __thiscall XIntRotation__SetToIdentity(int4 *this);
void __thiscall XIntRotation__SetToIdentity(int4 *this)

{
  *this = 0x100;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0x100;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0x100;
  return;
}

/* 4589d0 */
int4 __thiscall XIntRotation__TransposeTimes(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall XIntRotation__TransposeTimes(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  
  iVar1 = *a1 * *this + a1[3] * this[3] + a1[6] * this[6];
  *a2 = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  iVar1 = a1[4] * this[3] + a1[7] * this[6] + *this * a1[1];
  a2[1] = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  iVar1 = a1[2] * *this + this[6] * a1[8] + this[3] * a1[5];
  a2[2] = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  iVar1 = *a1 * this[1] + a1[3] * this[4] + a1[6] * this[7];
  a2[3] = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  iVar1 = a1[4] * this[4] + a1[7] * this[7] + this[1] * a1[1];
  a2[4] = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  iVar1 = this[1] * a1[2] + this[7] * a1[8] + this[4] * a1[5];
  a2[5] = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  iVar1 = this[5] * a1[3] + this[2] * *a1 + this[8] * a1[6];
  a2[6] = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  iVar1 = a1[4] * this[5] + this[2] * a1[1] + this[8] * a1[7];
  a2[7] = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  iVar1 = this[8] * a1[8] + this[5] * a1[5] + this[2] * a1[2];
  a2[8] = (int4)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8;
  return (int4)a2;
}

/* 4756d0 */
extern char fn_4760d0[] __asm__("_old_4760d0");
extern int4 __thiscall sub_45ac80(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __cdecl XBallz__sRotatePoint_456070(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall sub_402080(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall XIntRotation__ctor(int4 *this, int4 *a1);
#define aiStack_30 (*(int4 (*) [3])(_stk+0))
#define aiStack_24 (*(int4 (*) [4])(_stk+12))
#define iStack_14 (*(int4 *)(_stk+28))
#define iStack_10 (*(int4 *)(_stk+32))
#define iStack_c (*(int4 *)(_stk+36))
#define iStack_8 (*(int4 *)(_stk+40))
#define iStack_4 (*(int4 *)(_stk+44))
int4 __thiscall XIntRotation__ctor(int4 *this, int4 *a1)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;







  
  *this = 0x100;
  piVar5 = this + 3;
  this[1] = 0;
  this[2] = 0;
  piVar6 = this + 6;
  *piVar5 = 0;
  this[4] = 0x100;
  this[5] = 0;
  piVar3 = (int4 *)sub_45ac80(aiStack_30,0,0,0x100);
  *piVar6 = *piVar3;
  this[7] = piVar3[1];
  this[8] = piVar3[2];
  XBallz__sRotatePoint_456070(this,a1[0x10],a1[0x12],a1[0x11],a1[0x13]);
  XBallz__sRotatePoint_456070(piVar5,a1[0x10],a1[0x12],a1[0x11],a1[0x13]);
  XBallz__sRotatePoint_456070(piVar6,a1[0x10],a1[0x12],a1[0x11],a1[0x13]);
  sub_402080((int4)aiStack_24,0xc,3,FN(fn_4760d0));
  iVar4 = *piVar5;
  iVar1 = *piVar6;
  aiStack_24[0] = *this;
  iVar2 = this[1];
  aiStack_24[1] = iVar4;
  iVar4 = this[4];
  aiStack_24[2] = iVar1;
  iVar1 = this[7];
  aiStack_24[3] = iVar2;
  iStack_14 = iVar4;
  iVar4 = this[2];
  iVar2 = this[5];
  iStack_10 = iVar1;
  iStack_4 = this[8];
  iStack_c = iVar4;
  iStack_8 = iVar2;
  piVar5 = aiStack_24;
  piVar6 = aiStack_24;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  piVar5 = aiStack_24;
  piVar6 = this;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  return (int4)this;
}
#undef aiStack_30
#undef aiStack_24
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
