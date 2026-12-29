#include "petz.h"

/* 519060 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall StateTripAndSkid__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTripAndSkid__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateTripAndSkid__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = StateTripAndSkid__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5278e0 */
int4 __thiscall StateTripAndSkid__ctor_5278e0(int4 *this);
int4 __thiscall StateTripAndSkid__ctor_5278e0(int4 *this)

{
  this[1] = 0;
  this[2] = -1;
  this[3] = 0x44454620;
  *(xunknown2 *)(this + 4) = 0x61af;
  *this = A(0x5bf140);
  return (int4)this;
}

/* 527910 */
int4 __thiscall StateTripAndSkid__ctor(int4 *this, int4 *a1);
int4 __thiscall StateTripAndSkid__ctor(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)a1[1];
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
  }
  this[1] = iVar2;
  *this = A(0x5b9cc0);
  this[2] = a1[2];
  this[3] = a1[3];
  *(int2 *)(this + 4) = (int2)a1[4];
  *this = A(0x5bf140);
  return (int4)this;
}

/* 527960 */
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateTripAndSkid__Execute(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall StateTripAndSkid__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  code *pcVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x16));
  }
  if (a3 != false) {
    Fudger__SetDriftTarget(this_00 + 0x78,0);
    *(xunknown1 *)(this_00 + 0x85) = 1;
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if (!bVar2) {
    bVar2 = ScriptSprite__IsCued(this_00,0xc);
    pcVar1 = pcRam005a73a8;
    if (bVar2) {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0xf) {
        iVar3 = *this_00;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x374))))((int4)(this_00),(int4)(this_00));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x3a0))))((int4)(this_00),(int4)(10),(int4)(iVar4));
      }
      *(xunknown1 *)(this_00 + 0x85) = 0;
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar5 = iVar3 >> 2 & 0x80000007;
      if ((int4)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
      }
      Fudger__SetDriftTarget(this_00 + 0x78,uVar5 - 4);
    }
    if (((uint4)a1 & 1) != 0) {
      if ((char)this_00[0x12db] == '\0') {
        Fudger__SetDriftTarget(this_00 + 0x78,0);
        *(xunknown1 *)(this_00 + 0x85) = 1;
      }
      PetSprite__NewState(this_00,4);
    }
  }
  return;
}
#undef pcRam005a73a8
