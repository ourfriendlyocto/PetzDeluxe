#include "petz.h"

/* 50f400 */
void __thiscall GoalGreetPet__dtor(int4 *this);
void __thiscall GoalGreetPet__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be498);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50f410 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalGreetPet__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGreetPet__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalGreetPet__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = GoalGreetPet__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53f040 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b3c (*(char **)A(0x650b3c))
int4 __thiscall GoalGreetPet__ctor_53f040(int4 *this);
int4 __thiscall GoalGreetPet__ctor_53f040(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e43,pcRam00650b3c,true,0x44454620);
  *this = A(0x5be498);
  *(xunknown1 *)(this + 5) = 1;
  *(xunknown1 *)((int4)this + 0x15) = 1;
  *(xunknown1 *)((int4)this + 0x19) = 1;
  *(xunknown1 *)((int4)this + 0x1b) = 1;
  *(xunknown1 *)((int4)this + 0x17) = 1;
  return (int4)this;
}
#undef pcRam00650b3c

/* 53f080 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGreetPet__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGreetPet__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be498);
  return (int4)this;
}

/* 53f0a0 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall GoalGreetPet__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define axStack_24 (*(xunknown4 (*) [6])(_stk+60))
#define xStack_c (*(xunknown4 *)(_stk+84))
#define xStack_8 (*(xunknown4 *)(_stk+88))
#define xStack_4 (*(xunknown4 *)(_stk+92))
#define in_stack_ffffffa0 (*(int4 *)(_stk+0))
#define in_stack_ffffffa4 (*(int4 *)(_stk+4))
#define in_stack_ffffffa8 (*(int4 *)(_stk+8))
#define in_stack_ffffffac (*(int4 *)(_stk+12))
int4 __thiscall GoalGreetPet__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[96] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 iVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  xunknown4 axStackY_288 [128];




  int4 iVar9;
  int4 *piVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;




  
  if ((0x17 < a3) && (a3 < 0x26)) {
    iVar13 = A(0x6477a0);
    iVar12 = A(0x649510);
    iVar11 = 0;
    iVar9 = 0x53f0d7;
    piVar10 = a1;
    piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
    cVar1 = *(char *)((int4)this + 0x1a);
    cVar2 = *(char *)((int4)this + 0x1b);
    if (((int2)piVar5[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5))&0xff)!=0);
      if ((!bVar4) || (cVar1 != '\0')) {
        bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5))&0xff)!=0);
        if ((!bVar4) || (cVar2 != '\0')) {
          iVar14 = -1;
          axStack_24[3] = 0;
          xStack_8 = 0;
          iVar3 = this[8];
          axStack_24[2] = 0xffffffff;
          xStack_c = 0xffffffff;
          xStack_4 = 1;
          pxVar7 = axStack_24;
          pxVar8 = ((int4*)(_stk+0));
          for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
            *pxVar8 = *pxVar7;
            pxVar7 = pxVar7 + 1;
            pxVar8 = pxVar8 + 1;
          }
          iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x810))))((int4)(piVar5),(int4)(iVar3),(int4)(a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)(a5),(int4)(a6),(int4)(a7),(int4)(a8),(int4)(a9),(int4)((*(int4*)(_stk+0))),(int4)((*(int4*)(_stk+4))),(int4)((*(int4*)(_stk+8))),(int4)((*(int4*)(_stk+12))),(int4)((*(int4*)(_stk+16))),(int4)((*(int4*)(_stk+20))),(int4)((*(int4*)(_stk+24))),(int4)((*(int4*)(_stk+28))),(int4)((*(int4*)(_stk+32))),(int4)(iVar14));
          return iVar9;
        }
      }
    }
  }
  return 0;
}
#undef axStack_24
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffffa0
#undef in_stack_ffffffa4
#undef in_stack_ffffffa8
#undef in_stack_ffffffac

/* 53f1d0 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalGreetPet__Execute(int4 *this, int4 *a1, int4 *a2);
#define aiStack_10 (*(int4 (*) [2])(_stk+0))
#define iStack_8 (*(int4 *)(_stk+8))
void __thiscall GoalGreetPet__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;


  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  piVar1 = (int4 *)a2[9];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x760))))((int4)(piVar3),(int4)(piVar1),(int4)(aiStack_10),(int4)(((int4)(false)&0xff)!=0));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x920))))((int4)(piVar3),(int4)((int4)piVar1));
  if ((char)iVar4 != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x804))))((int4)(piVar3),(int4)(a2),(int4)(0x15d),(int4)(0x15e),(int4)(0x32));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x924))))((int4)(piVar3),(int4)(piVar1))&0xff)!=0);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x804))))((int4)(piVar3),(int4)(a2),(int4)(0x15e),(int4)(0x15d),(int4)(0x32));
    return;
  }
  if (iStack_8 != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x804))))((int4)(piVar3),(int4)(a2),(int4)(0x133),(int4)(0x134),(int4)(0x32));
    return;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x32) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x804))))((int4)(piVar3),(int4)(a2),(int4)(0x13b),(int4)(0x13c),(int4)(0x32));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x804))))((int4)(piVar3),(int4)(a2),(int4)(0x13d),(int4)(0x13e),(int4)(0x32));
  return;
}
#undef aiStack_10
#undef iStack_8
