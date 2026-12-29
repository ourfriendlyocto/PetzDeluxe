#include "petz.h"

/* 4fcf00 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateDropSprite__ctor_4fcf00(int4 *this);
int4 __thiscall StateDropSprite__ctor_4fcf00(int4 *this)

{
  State__ctor_524a40(this,0x19,0x44454620);
  *this = A(0x5bdfac);
  return (int4)this;
}

/* 4fcf20 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateDropSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateDropSprite__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bdfac);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fcf80 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateDropSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall StateDropSprite__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bdfac);
  return (int4)this;
}

/* 4fcfa0 */
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall StateDropSprite__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define aiStack_14 (*(int4 (*) [5])(_stk+0))
void __thiscall StateDropSprite__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[20] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;

  
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    if ((int2)this_00[0x1240] != -1) {
      iVar2 = 0;
      if (0 < iRam0066a860) {
        piVar6 = piRam0066a85c;
        do {
          if (*(int2 *)(*piVar6 + 0x3694) == (int2)this_00[0x1240]) {
            iVar2 = piRam0066a85c[iVar2];
            goto code_r0x004fd006;
          }
          iVar2 = iVar2 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar2 < iRam0066a860);
      }
      iVar2 = 0;
code_r0x004fd006:
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x73c))))((int4)(this_00));
      if (iVar3 == iVar2) {
        this_00[0x12cc] = 0x4f;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
  }
  if (a3 == false) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
    if (!bVar1) {
      bVar1 = ScriptSprite__IsCued(this_00,3);
      if (bVar1) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x100))))((int4)(this_00));
        if (this_00[0xfbd] != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x738))))((int4)(this_00),(int4)((int4 *)0x0));
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
          iVar3 = *this_00;
          iVar9 = 0;
          iVar8 = 0;
          iVar7 = 0x5a;
          bVar1 = false;
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2a4))))((int4)(this_00),(int4)(aiStack_14),(int4)((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 7) +
                     (-(uint4)(iVar4 == 0) & 0xffffffcd) + 0x165),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(iVar7),(int4)(iVar8),(int4)(iVar9));
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
        iVar3 = this_00[0x12cb];
        if ((iVar3 != 0) && (iVar2 != 0)) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(iVar3 + 0x3430) + 0x14))))((int4)((int4 *)(iVar3 + 0x3430)),(int4)(iVar2),(int4)(0));
        }
      }
      if (((uint4)a1 & 1) != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
      }
    }
  }
  return;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef aiStack_14
