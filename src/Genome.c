#include "petz.h"

/* 4bc580 */
extern int4 __thiscall sub_41b300(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall SpriteChromosome__ctor_4be4f0(int4 *this);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_4c0070(int4 *this, int4 a1);
int4 __thiscall Genome__ctor_4bc580(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Genome__ctor_4bc580(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar5 = (int4 *)0x0;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  iVar2 = sub_463ff0(0);
  *this = iVar2;
  piVar1 = this + 3;
  xStack_4 = 0;
  *piVar1 = 0;
  this[4] = 0;
  this[5] = 0;
  iVar2 = sub_463ff0(0);
  *piVar1 = iVar2;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  piVar3 = (int4 *)sub_463ff0(0x10);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  if (piVar3 != (int4 *)0x0) {
    piVar5 = (int4 *)SpriteChromosome__ctor_4be4f0(piVar3);
  }
  iVar2 = this[1];
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_434070(this,iVar2 + 1);
  iVar2 = this[1];
  this[1] = iVar2 + 1;
  pxVar4 = (xunknown4 *)(*this + -4 + (iVar2 + 1) * 4);
  sub_481f90((int4)pxVar4,1);
  iVar8 = 0;
  *pxVar4 = piVar5;
  iVar7 = A(0x6489e8);
  iVar6 = A(0x6489c8);
  iVar2 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5));
  iVar6 = RTDynamicCast(piVar3,iVar2,iVar6,iVar7,iVar8);
  sub_434070(piVar1,this[4] + 1);
  iVar2 = this[4];
  this[4] = iVar2 + 1;
  piVar3 = (int4 *)(*piVar1 + -4 + (iVar2 + 1) * 4);
  sub_481f90((int4)piVar3,1);
  *piVar3 = iVar6;
  piVar3 = (int4 *)sub_463ff0(0x10);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    sub_41b300(piVar3 + 1,0x16);
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    *piVar3 = A(0x5b687c);
    sub_4c0070(piVar3 + 1,0x16);
    *piVar3 = A(0x5b6870);
  }
  iVar2 = this[1];
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_434070(this,iVar2 + 1);
  iVar2 = this[1];
  this[1] = iVar2 + 1;
  pxVar4 = (xunknown4 *)(*this + -4 + (iVar2 + 1) * 4);
  sub_481f90((int4)pxVar4,1);
  iVar8 = 0;
  *pxVar4 = piVar3;
  iVar7 = A(0x6489a0);
  iVar6 = A(0x6489c8);
  iVar2 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3));
  iVar2 = RTDynamicCast(piVar3,iVar2,iVar6,iVar7,iVar8);
  piVar3 = (int4 *)sub_48fae0(piVar1);
  *piVar3 = iVar2;
  piVar3 = (int4 *)sub_463ff0(0x10);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    sub_41b300(piVar3 + 1,0x19);
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    *piVar3 = A(0x5b687c);
    sub_4c0070(piVar3 + 1,0x19);
    *piVar3 = A(0x5b6864);
  }
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  pxVar4 = (xunknown4 *)sub_48fae0(this);
  iVar8 = 0;
  *pxVar4 = piVar3;
  iVar7 = A(0x648980);
  iVar6 = A(0x6489c8);
  iVar2 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3));
  iVar6 = RTDynamicCast(piVar3,iVar2,iVar6,iVar7,iVar8);
  sub_434070(piVar1,this[4] + 1);
  iVar2 = this[4];
  this[4] = iVar2 + 1;
  piVar1 = (int4 *)(*piVar1 + -4 + (iVar2 + 1) * 4);
  sub_481f90((int4)piVar1,1);
  *piVar1 = iVar6;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bca20 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall Genome__ctor_4bca20(int4 *this, int4 *a1, int4 *a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Genome__ctor_4bca20(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = a1[1];
  this[2] = iVar1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(iVar1 << 2);
  *this = iVar1;
  piVar4 = this + 3;
  xStack_4 = 0;
  iVar1 = a2[1];
  *piVar4 = 0;
  this[4] = 0;
  this[5] = iVar1;
  iVar1 = sub_463ff0(iVar1 * 4);
  *piVar4 = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  sub_434070(this,3);
  iVar1 = this[1];
  if (iVar1 < 3) {
    sub_481f90(*this + iVar1 * 4,3 - iVar1);
  }
  this[1] = 3;
  sub_434070(piVar4,3);
  iVar1 = this[4];
  if (iVar1 < 3) {
    sub_481f90(*piVar4 + iVar1 * 4,3 - iVar1);
  }
  else if (3 < iVar1) {
    CharacterSprite__DispatchGoals(piVar4,*piVar4 + 0xc,(int4 *)(iVar1 + -3));
  }
  this[4] = 3;
  piVar3 = (int4 *)*this;
  iVar7 = 0;
  iVar6 = A(0x6489e8);
  iVar5 = A(0x6489c8);
  iVar1 = 0;
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)*a1 + 4))))((int4)(*(int4 **)*a1));
  iVar1 = RTDynamicCast(piVar2,iVar1,iVar5,iVar6,iVar7);
  *piVar3 = iVar1;
  piVar3 = (int4 *)*piVar4;
  iVar7 = 0;
  iVar6 = A(0x6489e8);
  iVar5 = A(0x6489c8);
  iVar1 = 0;
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)*a2 + 4))))((int4)(*(int4 **)*a2));
  iVar1 = RTDynamicCast(piVar2,iVar1,iVar5,iVar6,iVar7);
  *piVar3 = iVar1;
  iVar1 = *this;
  iVar8 = 0;
  iVar7 = A(0x6489a0);
  iVar6 = A(0x6489c8);
  iVar5 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(*a1 + 4) + 4))))((int4)(*(int4 **)(*a1 + 4)));
  iVar5 = RTDynamicCast(piVar3,iVar5,iVar6,iVar7,iVar8);
  *(int4 *)(iVar1 + 4) = iVar5;
  iVar1 = *piVar4;
  iVar8 = 0;
  iVar7 = A(0x6489a0);
  iVar6 = A(0x6489c8);
  iVar5 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(*a2 + 4) + 4))))((int4)(*(int4 **)(*a2 + 4)));
  iVar5 = RTDynamicCast(piVar3,iVar5,iVar6,iVar7,iVar8);
  *(int4 *)(iVar1 + 4) = iVar5;
  iVar1 = *this;
  iVar8 = 0;
  iVar7 = A(0x648980);
  iVar6 = A(0x6489c8);
  iVar5 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(*a1 + 8) + 4))))((int4)(*(int4 **)(*a1 + 8)));
  iVar5 = RTDynamicCast(piVar3,iVar5,iVar6,iVar7,iVar8);
  *(int4 *)(iVar1 + 8) = iVar5;
  iVar1 = *piVar4;
  iVar8 = 0;
  iVar7 = A(0x648980);
  iVar6 = A(0x6489c8);
  iVar5 = 0;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(*a2 + 8) + 4))))((int4)(*(int4 **)(*a2 + 8)));
  iVar5 = RTDynamicCast(piVar4,iVar5,iVar6,iVar7,iVar8);
  *(int4 *)(iVar1 + 8) = iVar5;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bcc00 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall Genome__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Genome__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = 0;
  this[1] = 0;
  this[2] = 3;
  iVar1 = sub_463ff0(0xc);
  *this = iVar1;
  piVar4 = this + 3;
  xStack_4 = 0;
  *piVar4 = 0;
  this[4] = 0;
  this[5] = 3;
  iVar1 = sub_463ff0(0xc);
  *piVar4 = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  sub_434070(this,3);
  iVar1 = this[1];
  if (iVar1 < 3) {
    sub_481f90(*this + iVar1 * 4,3 - iVar1);
  }
  this[1] = 3;
  sub_434070(piVar4,3);
  iVar1 = this[4];
  if (iVar1 < 3) {
    sub_481f90(*piVar4 + iVar1 * 4,3 - iVar1);
  }
  else if (3 < iVar1) {
    CharacterSprite__DispatchGoals(piVar4,*piVar4 + 0xc,(int4 *)(iVar1 + -3));
  }
  this[4] = 3;
  piVar3 = (int4 *)*this;
  iVar7 = 0;
  iVar6 = A(0x6489e8);
  iVar5 = A(0x6489c8);
  iVar1 = 0;
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)*a1 + 4))))((int4)(*(int4 **)*a1));
  iVar1 = RTDynamicCast(piVar2,iVar1,iVar5,iVar6,iVar7);
  *piVar3 = iVar1;
  piVar3 = (int4 *)*piVar4;
  iVar7 = 0;
  iVar6 = A(0x6489e8);
  iVar5 = A(0x6489c8);
  iVar1 = 0;
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)a1[3] + 4))))((int4)(*(int4 **)a1[3]));
  iVar1 = RTDynamicCast(piVar2,iVar1,iVar5,iVar6,iVar7);
  *piVar3 = iVar1;
  iVar1 = *this;
  iVar8 = 0;
  iVar7 = A(0x6489a0);
  iVar6 = A(0x6489c8);
  iVar5 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(*a1 + 4) + 4))))((int4)(*(int4 **)(*a1 + 4)));
  iVar5 = RTDynamicCast(piVar3,iVar5,iVar6,iVar7,iVar8);
  *(int4 *)(iVar1 + 4) = iVar5;
  iVar1 = *piVar4;
  iVar8 = 0;
  iVar7 = A(0x6489a0);
  iVar6 = A(0x6489c8);
  iVar5 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a1[3] + 4) + 4))))((int4)(*(int4 **)(a1[3] + 4)));
  iVar5 = RTDynamicCast(piVar3,iVar5,iVar6,iVar7,iVar8);
  *(int4 *)(iVar1 + 4) = iVar5;
  iVar1 = *this;
  iVar8 = 0;
  iVar7 = A(0x648980);
  iVar6 = A(0x6489c8);
  iVar5 = 0;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(*a1 + 8) + 4))))((int4)(*(int4 **)(*a1 + 8)));
  iVar5 = RTDynamicCast(piVar3,iVar5,iVar6,iVar7,iVar8);
  *(int4 *)(iVar1 + 8) = iVar5;
  iVar1 = *piVar4;
  iVar8 = 0;
  iVar7 = A(0x648980);
  iVar6 = A(0x6489c8);
  iVar5 = 0;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a1[3] + 8) + 4))))((int4)(*(int4 **)(a1[3] + 8)));
  iVar5 = RTDynamicCast(piVar4,iVar5,iVar6,iVar7,iVar8);
  *(int4 *)(iVar1 + 8) = iVar5;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bcdc0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall Genome__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall Genome__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  void *pvVar2;
  uint4 uVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = this[1];
  pxVar5 = (xunknown4 *)*this;
  uStack_4 = 1;
  if (iVar4 != 0) {
    do {
      piVar1 = (int4 *)*pxVar5;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar5 = 0;
      }
      pxVar5 = pxVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = this[4];
  pxVar5 = (xunknown4 *)this[3];
  if (iVar4 != 0) {
    do {
      piVar1 = (int4 *)*pxVar5;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar5 = 0;
      }
      pxVar5 = pxVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar3 = uStack_4;
  pvVar2 = (void *)this[3];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar3 & 0xffffff00;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[3] = 0;
  }
  pvVar2 = (void *)*this;
  uStack_4 = 0xffffffff;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    *this = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 4bce90 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall SpriteDescriptor__ctor_532640(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Genome__CreateSpriteAttitudes(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Genome__CreateSpriteAttitudes(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 *this_00;
  int4 *a2;
  int4 *a1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x10);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  pxVar1 = (xunknown4 *)*this;
  a2 = (int4 *)RTDynamicCast(*(int4 **)this[3],0,A(0x6489c8),A(0x6489e8),0);
  a1 = (int4 *)RTDynamicCast((int4 *)*pxVar1,0,A(0x6489c8),A(0x6489e8),0);
  iVar2 = SpriteDescriptor__ctor_532640(this_00,a1,a2);
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bcf30 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall GoalDescriptor__ctor_532bc0(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall Genome__CreateBehaviorAttitudes(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Genome__CreateBehaviorAttitudes(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *a2;
  int4 *a1;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x10);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = *this;
  a2 = (int4 *)RTDynamicCast(*(int4 **)(this[3] + 4),0,A(0x6489c8),A(0x6489a0),0);
  a1 = (int4 *)RTDynamicCast(*(int4 **)(iVar1 + 4),0,A(0x6489c8),A(0x6489a0),0);
  iVar1 = GoalDescriptor__ctor_532bc0(this_00,a1,a2);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bcfd0 */
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall BehaviorChromosome__ctor_4be840(int4 *this);
extern int4 __thiscall SpriteChromosome__ctor_4be4f0(int4 *this);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4c0070(int4 *this, int4 a1);
extern int4 __thiscall Chromosome__ctor_4bd6d0(int4 *this, int4 a1);
extern void __thiscall Chromosome__StreamIn(int4 *this, int4 *a1);
extern int4 __thiscall LooksChromosome__ctor_4bea70(int4 *this);
void __thiscall Genome__StreamIn(int4 *this, int4 *a1);
#define piStack_14 (*(int4 **)(_stk+0))
#define piStack_10 (*(int4 **)(_stk+4))
#define xStack_c (*(xunknown4 *)(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define xStack_4 (*(xunknown4 *)(_stk+16))
void __thiscall Genome__StreamIn(int4 *this, int4 *a1)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *a1_00;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  int4 *this_00;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_10 = this;
  sub_42c660(*this,this[1]);
  iVar6 = 0;
  sub_434070(this,0);
  iVar5 = this[1];
  if (iVar5 < 0) {
    sub_481f90(*this + iVar5 * 4,-iVar5);
  }
  this[1] = 0;
  piStack_14 = (int4 *)sub_463ff0(0x10);
  xStack_4 = 0;
  if (piStack_14 == (int4 *)0x0) {
    piStack_14 = (int4 *)0x0;
  }
  else {
    piStack_14 = (int4 *)SpriteChromosome__ctor_4be4f0(piStack_14);
  }
  a1_00 = a1;
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&a1),(int4)(4));
  piVar2 = piStack_14 + 1;
  sub_4c0070(piVar2,(int4)a1);
  if (0 < (int4)a1) {
    iVar5 = 0;
    do {
      iVar1 = *piVar2;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(iVar1 + iVar5) + 0xc))))((int4)((int4 *)(iVar1 + iVar5)),(int4)((int4)a1_00));
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar6 < (int4)a1);
    this = piStack_10;
  }
  piVar2 = (int4 *)sub_48fae0(this);
  *piVar2 = (int4)piStack_14;
  piVar2 = (int4 *)sub_463ff0(0x10);
  a1 = piVar2;
  xStack_4 = 1;
  if (piVar2 == (int4 *)0x0) {
    piStack_14 = (int4 *)0x0;
  }
  else {
    Chromosome__ctor_4bd6d0(piVar2,0x16);
    *piVar2 = A(0x5b6870);
    piStack_14 = piVar2;
  }
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&a1),(int4)(4));
  piVar2 = piStack_14 + 1;
  sub_4c0070(piVar2,(int4)a1);
  iVar5 = 0;
  if (0 < (int4)a1) {
    iVar6 = 0;
    do {
      iVar1 = *piVar2;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(iVar1 + iVar6) + 0xc))))((int4)((int4 *)(iVar1 + iVar6)),(int4)((int4)a1_00));
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar5 < (int4)a1);
    this = piStack_10;
  }
  pxVar3 = (xunknown4 *)sub_48fae0(this);
  *pxVar3 = piStack_14;
  piVar2 = (int4 *)sub_463ff0(0x10);
  a1 = piVar2;
  xStack_4 = 2;
  if (piVar2 == (int4 *)0x0) {
    piStack_14 = (int4 *)0x0;
  }
  else {
    Chromosome__ctor_4bd6d0(piVar2,0x19);
    *piVar2 = A(0x5b6864);
    piStack_14 = piVar2;
  }
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&a1),(int4)(4));
  piVar2 = piStack_14 + 1;
  sub_4c0070(piVar2,(int4)a1);
  iVar5 = 0;
  if (0 < (int4)a1) {
    iVar6 = 0;
    do {
      iVar1 = *piVar2;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(iVar1 + iVar6) + 0xc))))((int4)((int4 *)(iVar1 + iVar6)),(int4)((int4)a1_00));
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar5 < (int4)a1);
    this = piStack_10;
  }
  pxVar3 = (xunknown4 *)sub_48fae0(this);
  piVar2 = this + 3;
  *pxVar3 = piStack_14;
  sub_42c660(*piVar2,this[4]);
  this_00 = (int4 *)0x0;
  sub_434070(piVar2,0);
  piVar4 = (int4 *)this[4];
  if ((int4)piVar4 < 0) {
    sub_481f90(*piVar2 + (int4)piVar4 * 4,-(int4)piVar4);
  }
  else if (0 < (int4)piVar4) {
    CharacterSprite__DispatchGoals(piVar2,*piVar2,piVar4);
  }
  this[4] = 0;
  a1 = (int4 *)sub_463ff0(0x10);
  xStack_4 = 3;
  if (a1 != (int4 *)0x0) {
    this_00 = (int4 *)SpriteChromosome__ctor_4be4f0(a1);
  }
  xStack_4 = 0xffffffff;
  Chromosome__StreamIn(this_00,a1_00);
  a1 = this_00;
  sub_4b9240(piVar2,(int4)&a1);
  a1 = (int4 *)sub_463ff0(0x10);
  xStack_4 = 4;
  if (a1 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)BehaviorChromosome__ctor_4be840(a1);
  }
  xStack_4 = 0xffffffff;
  Chromosome__StreamIn(piVar4,a1_00);
  a1 = piVar4;
  sub_4b9240(piVar2,(int4)&a1);
  a1 = (int4 *)sub_463ff0(0x10);
  xStack_4 = 5;
  if (a1 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)LooksChromosome__ctor_4bea70(a1);
  }
  xStack_4 = 0xffffffff;
  Chromosome__StreamIn(piVar4,a1_00);
  piStack_14 = piVar4;
  sub_4b9240(piVar2,(int4)&piStack_14);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bd310 */
void __thiscall Genome__StreamOut(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
void __thiscall Genome__StreamOut(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;

  
  piVar2 = a1;
  iStack_8 = 0;
  do {
    iVar1 = *(int4 *)(*this + iStack_8);
    a1 = *(int4 **)(iVar1 + 8);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
    iVar5 = 0;
    if (0 < (int4)a1) {
      iVar4 = 0;
      do {
        piVar3 = (int4 *)(*(int4 *)(iVar1 + 4) + iVar4);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)((int4)piVar2));
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x14;
      } while (iVar5 < (int4)a1);
    }
    iStack_8 = iStack_8 + 4;
  } while (iStack_8 < 0xc);
  iStack_8 = 0;
  do {
    iVar1 = *(int4 *)(this[3] + iStack_8);
    a1 = *(int4 **)(iVar1 + 8);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
    iVar5 = 0;
    if (0 < (int4)a1) {
      iVar4 = 0;
      do {
        piVar3 = (int4 *)(*(int4 *)(iVar1 + 4) + iVar4);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)((int4)piVar2));
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x14;
      } while (iVar5 < (int4)a1);
    }
    iStack_8 = iStack_8 + 4;
  } while (iStack_8 < 0xc);
  return;
}
#undef iStack_8

/* 4bd3e0 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __thiscall Allele__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
void __thiscall Genome__GetGamete(int4 *this, int4 *a1);
void __thiscall Genome__GetGamete(int4 *this, int4 *a1)

{
  char cVar1;
  int4 *piVar2;
  int4 *piVar3;
  bool bVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  
  piVar2 = *(int4 **)*this;
  piVar3 = *(int4 **)this[3];
  iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  bVar4 = 0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100);
  if (bVar4) {
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3));
  }
  else {
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2));
  }
  iVar5 = piVar6[2];
  iVar7 = rand2(0,iVar5);
  if (iVar7 < iVar5) {
    iVar9 = iVar7 * 0x14;
    iVar5 = iVar5 - iVar7;
    do {
      if (bVar4) {
        iVar7 = piVar2[1];
      }
      else {
        iVar7 = piVar3[1];
      }
      Allele__op((int4 *)(iVar9 + piVar6[1]),(int4 *)(iVar7 + iVar9));
      iVar9 = iVar9 + 0x14;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar7 = RTDynamicCast(piVar6,0,A(0x6489c8),A(0x6489e8),0);
  sub_434070(a1,a1[1] + 1);
  iVar5 = a1[1];
  a1[1] = iVar5 + 1;
  piVar2 = (int4 *)(*a1 + -4 + (iVar5 + 1) * 4);
  sub_481f90((int4)piVar2,1);
  *piVar2 = iVar7;
  piVar2 = *(int4 **)(*this + 4);
  piVar3 = *(int4 **)(this[3] + 4);
  iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  bVar4 = 0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100);
  if (bVar4) {
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3));
  }
  else {
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2));
  }
  iVar5 = piVar6[2];
  iVar7 = rand2(0,iVar5);
  if (iVar7 < iVar5) {
    iVar9 = iVar7 * 0x14;
    iVar5 = iVar5 - iVar7;
    do {
      if (bVar4) {
        iVar7 = piVar2[1];
      }
      else {
        iVar7 = piVar3[1];
      }
      Allele__op((int4 *)(iVar9 + piVar6[1]),(int4 *)(iVar7 + iVar9));
      iVar9 = iVar9 + 0x14;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar7 = RTDynamicCast(piVar6,0,A(0x6489c8),A(0x6489a0),0);
  sub_434070(a1,a1[1] + 1);
  iVar5 = a1[1];
  a1[1] = iVar5 + 1;
  piVar2 = (int4 *)(*a1 + -4 + (iVar5 + 1) * 4);
  sub_481f90((int4)piVar2,1);
  *piVar2 = iVar7;
  piVar2 = *(int4 **)(*this + 8);
  piVar3 = *(int4 **)(this[3] + 8);
  iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  bVar4 = 0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100);
  if (bVar4) {
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3));
  }
  else {
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2));
  }
  iVar5 = piVar6[2];
  iVar7 = rand2(0,iVar5);
  if (iVar7 < iVar5) {
    iVar9 = iVar7 * 0x14;
    iVar5 = iVar5 - iVar7;
    do {
      if (bVar4) {
        iVar7 = piVar2[1];
      }
      else {
        iVar7 = piVar3[1];
      }
      iVar7 = iVar7 + iVar9;
      iVar8 = iVar9 + piVar6[1];
      cVar1 = *(char *)(iVar7 + 0x12);
      *(char *)(iVar8 + 0x12) = cVar1;
      *(xunknown4 *)(iVar8 + 4) = *(xunknown4 *)(iVar7 + 4);
      if (cVar1 == '\0') {
        *(xunknown4 *)(iVar8 + 8) = *(xunknown4 *)(iVar7 + 8);
      }
      iVar9 = iVar9 + 0x14;
      *(xunknown4 *)(iVar8 + 0xc) = *(xunknown4 *)(iVar7 + 0xc);
      *(xunknown1 *)(iVar8 + 0x10) = *(xunknown1 *)(iVar7 + 0x10);
      iVar5 = iVar5 + -1;
      *(xunknown1 *)(iVar8 + 0x11) = *(xunknown1 *)(iVar7 + 0x11);
    } while (iVar5 != 0);
  }
  iVar5 = RTDynamicCast(piVar6,0,A(0x6489c8),A(0x648980),0);
  if (a1[2] < a1[1] + 1) {
    iVar7 = sub_42e0b0(a1,a1[1] + 1);
    sub_4efa00(a1,iVar7);
  }
  iVar7 = a1[1];
  a1[1] = iVar7 + 1;
  piVar2 = (int4 *)(*a1 + -4 + (iVar7 + 1) * 4);
  sub_481f90((int4)piVar2,1);
  *piVar2 = iVar5;
  return;
}
