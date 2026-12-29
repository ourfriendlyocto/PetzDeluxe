#include "petz.h"

/* 5143f0 */
void __thiscall PlanClimbWall__dtor(int4 *this);
void __thiscall PlanClimbWall__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5beb08);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514400 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanClimbWall__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanClimbWall__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanClimbWall__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanClimbWall__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5572b0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510d4 (*(char **)A(0x6510d4))
int4 __thiscall PlanClimbWall__ctor_5572b0(int4 *this);
int4 __thiscall PlanClimbWall__ctor_5572b0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510d4,0x44454620);
  *this = A(0x5beb08);
  return (int4)this;
}
#undef pcRam006510d4

/* 5572d0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanClimbWall__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanClimbWall__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5beb08);
  return (int4)this;
}

/* 5572f0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_EmptySprite(void);
void __thiscall PlanClimbWall__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_24 (*(int4 *)(_stk+0))
#define iStack_20 (*(int4 *)(_stk+4))
#define iStack_1c (*(int4 *)(_stk+8))
#define piStack_18 (*(int4 **)(_stk+12))
#define piStack_14 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
void __thiscall PlanClimbWall__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 uVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar8;
  bool bVar9;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  piVar2 = a2;
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    iVar4 = Get_ShlGlobals();
    piVar2[0x24] = *(int4 *)(iVar4 + 0x2ac);
    piVar2[0x26] = *(int4 *)(iVar4 + 0x2b4);
    piVar2[0x25] = *(int4 *)(iVar4 + 0x2b0);
    piVar2[0x27] = *(int4 *)(iVar4 + 0x2b8);
    if (piVar2[10] == 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x68))))((int4)((int4 *)piVar3[0xf54]),(int4)(piVar2),(int4)(4));
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    iVar4 = PickFrom3(2,1,5);
    piVar2[0x2f] = iVar4;
  }
  switch(piVar2[0xe]) {
  case 0:
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    xStack_10 = 0;
    iStack_1c = A(0x5b5a3c);
    iVar4 = *piVar3;
    iVar1 = piVar2[0x2f];
    xStack_4 = 0;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x74c))))((int4)(piVar3),(int4)(iVar1),(int4)(((int4)(true)&0xff)!=0),(int4)(&iStack_24),(int4)((int4 *)&a1),(int4)((int4 *)&a2),(int4)(&iStack_1c));
    piVar2[0x2f] = iVar4;
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
      piStack_18 = &iStack_1c;
      piStack_14 = &iStack_1c;
    }
    if (piVar2[0x2f] != 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x740))))((int4)(piVar3));
      piVar3[0xf58] = (int4)a1;
      piVar3[0xf59] = (int4)a2;
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      *(bool *)(piVar3 + 0xf5c) = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6b4))))((int4)(piVar3),(int4)(iStack_24),(int4)(iStack_20));
      break;
    }
    goto code_r0x005575e2;
  case 4:
    if (piVar2[10] == 1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x6a0))))((int4)(piVar3));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x6a4))))((int4)(piVar3),(int4)(piVar2[0x2f]),(int4)(((int4)(false)&0xff)!=0));
    }
    break;
  case 8:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
    iVar5 = *piVar3;
    piVar2 = *(int4 **)(iVar4 + 0x14);
    bVar9 = false;
    bVar8 = true;
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar3),(int4)(piVar2),(int4)(piVar6),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x54))))((int4)((int4 *)piVar3[0xf54]));
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  if (iVar5 == piVar2[1]) {
    uVar7 = piVar2[0xe] & 0x80000003;
    if ((int4)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar7 != 1) ||
       ((((iVar5 = Get_ShlGlobals(), piVar2[0x24] == *(int4 *)(iVar5 + 0x2ac) &&
          (piVar2[0x25] == *(int4 *)(iVar5 + 0x2b0))) && (piVar2[0x26] == *(int4 *)(iVar5 + 0x2b4)))
        && (piVar2[0x27] == *(int4 *)(iVar5 + 0x2b8))))) {
      uVar7 = piVar2[0xe] & 0x80000003;
      if ((int4)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      if (uVar7 == 2) {
        piVar2[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x50))))((int4)((int4 *)piVar3[0xf54]),(int4)(piVar2));
        *unaff_FS_OFFSET = xStack_c;
        return;
      }
      if (uVar7 != 3) goto code_r0x005575ed;
    }
code_r0x005575e2:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x58))))((int4)((int4 *)piVar3[0xf54]));
  }
code_r0x005575ed:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
