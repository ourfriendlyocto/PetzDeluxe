#include "petz.h"

/* 532a90 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall sub_535180(int4 *this, int4 a1);
int4 __thiscall GoalDescriptor__ctor_532a90(int4 *this);
#define apiStack_18 (*(int4 *(*) [4])(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall GoalDescriptor__ctor_532a90(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 **ppiVar2;
  uint4 uVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  apiStack_18[3] = (int4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = apiStack_18 + 3;
  piVar4 = this + 1;
  *piVar4 = 0;
  this[2] = 0;
  this[3] = 0x16;
  iVar1 = sub_463ff0(0x2c0);
  *piVar4 = iVar1;
  *this = A(0x5bf444);
  iVar1 = this[3];
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  if (iVar1 < 0x16) {
    iVar1 = iVar1 * 2;
    apiStack_18[2] = (int4 *)0x16;
    apiStack_18[1] = (int4 *)iVar1;
    apiStack_18[0] = (int4 *)0x1;
    ppiVar2 = apiStack_18;
    if (0 < iVar1) {
      ppiVar2 = apiStack_18 + 1;
    }
    if ((int4)*ppiVar2 < 0x16) {
      ppiVar2 = apiStack_18 + 2;
    }
    sub_535180(piVar4,(int4)*ppiVar2);
  }
  iVar1 = this[2];
  if (iVar1 < 0x16) {
    uVar3 = 0x16 - iVar1;
    apiStack_18[2] = (int4 *)(iVar1 * 0x20 + *piVar4);
    piVar4 = apiStack_18[2];
    for (iVar1 = (uVar3 & 0x7ffffff) << 3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(xunknown1 *)piVar4 = 0;
      piVar4 = (int4 *)((int4)piVar4 + 1);
    }
    if (uVar3 != 0) {
      do {
        piVar4 = apiStack_18[2];
        apiStack_18[1] = apiStack_18[2];
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        if (apiStack_18[2] != (int4 *)0x0) {
          DataValue__ctor_4be090(apiStack_18[2]);
        }
        apiStack_18[2] = piVar4 + 8;
        uVar3 = uVar3 - 1;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
      } while (uVar3 != 0);
    }
  }
  else if (0x16 < iVar1) {
    iVar1 = iVar1 + -0x16;
    piVar4 = (int4 *)(*piVar4 + 0x2c0);
    if (iVar1 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 8;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  this[2] = 0x16;
  *this = A(0x5bf44c);
  *unaff_FS_OFFSET = apiStack_18[3];
  return (int4)this;
}
#undef apiStack_18
#undef xStack_8
#undef xStack_4

/* 532bc0 */
extern int4 __thiscall sub_535180(int4 *this, int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __stdcall sub_534740(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __cdecl Chromosome__MapToPhenotype(int4 *ret, int4 *a1, int4 *a2, int4 a3);
int4 __thiscall GoalDescriptor__ctor_532bc0(int4 *this, int4 *a1, int4 *a2);
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall GoalDescriptor__ctor_532bc0(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 *this_01;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = this + 1;
  *this_00 = 0;
  this[2] = 0;
  this[3] = 0x16;
  iVar2 = sub_463ff0(0x2c0);
  *this_00 = iVar2;
  *this = A(0x5bf444);
  iVar2 = this[3];
  xStack_4 = 0;
  if (iVar2 < 0x16) {
    iVar2 = sub_42e0b0(this_00,0x16);
    sub_535180(this_00,iVar2);
  }
  iVar2 = this[2];
  if (iVar2 < 0x16) {
    uVar4 = 0x16 - iVar2;
    this_01 = (int4 *)(iVar2 * 0x20 + *this_00);
    piVar3 = this_01;
    for (iVar2 = (uVar4 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(xunknown1 *)piVar3 = 0;
      piVar3 = (int4 *)((int4)piVar3 + 1);
    }
    if (uVar4 != 0) {
      do {
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
        if (this_01 != (int4 *)0x0) {
          DataValue__ctor_4be090(this_01);
        }
        this_01 = this_01 + 8;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  else if (0x16 < iVar2) {
    sub_534740(*this_00 + 0x2c0,iVar2 + -0x16);
  }
  this[2] = 0x16;
  *this = A(0x5bf44c);
  iVar2 = 0;
  xStack_4 = 2;
  iVar5 = 0;
  do {
    piVar3 = (int4 *)Chromosome__MapToPhenotype(aiStack_2c,a1,a2,iVar2);
    iVar1 = *this_00;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    DataValue__op((int4 *)(iVar5 + iVar1),piVar3);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
    Allele__dtor(aiStack_2c);
    iVar5 = iVar5 + 0x20;
    iVar2 = iVar2 + 1;
  } while (iVar5 < 0x2c0);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 532d20 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __thiscall GoalDescriptor__ctor_532d20(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalDescriptor__ctor_532d20(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[1] = 0;
  this[2] = a1[1];
  iVar2 = a1[1];
  this[3] = iVar2;
  piVar1 = (int4 *)sub_463ff0(iVar2 << 5);
  uVar4 = this[2];
  this[1] = (int4)piVar1;
  piVar3 = piVar1;
  for (iVar2 = (uVar4 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)piVar3 = 0;
    piVar3 = (int4 *)((int4)piVar3 + 1);
  }
  if (uVar4 != 0) {
    do {
      xStack_4 = 0;
      if (piVar1 != (int4 *)0x0) {
        DataValue__ctor_4be090(piVar1);
      }
      piVar1 = piVar1 + 8;
      uVar4 = uVar4 - 1;
      xStack_4 = 0xffffffff;
    } while (uVar4 != 0);
  }
  iVar2 = this[2];
  if (0 < iVar2) {
    piVar3 = (int4 *)this[1];
    piVar1 = (int4 *)*a1;
    do {
      DataValue__op(piVar3,piVar1);
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + 8;
      piVar1 = piVar1 + 8;
    } while (iVar2 != 0);
  }
  *this = A(0x5bf44c);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 532e00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall sub_535180(int4 *this, int4 a1);
int4 __thiscall GoalDescriptor__ctor_532e00(int4 *this, int4 *a1);
#define apiStack_18 (*(int4 *(*) [4])(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall GoalDescriptor__ctor_532e00(int4 *this, int4 *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 **ppiVar2;
  uint4 uVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  apiStack_18[3] = (int4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = apiStack_18 + 3;
  piVar4 = this + 1;
  *piVar4 = 0;
  this[2] = 0;
  this[3] = 0x16;
  iVar1 = sub_463ff0(0x2c0);
  *piVar4 = iVar1;
  *this = A(0x5bf444);
  iVar1 = this[3];
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  if (iVar1 < 0x16) {
    iVar1 = iVar1 * 2;
    apiStack_18[2] = (int4 *)0x16;
    apiStack_18[1] = (int4 *)iVar1;
    apiStack_18[0] = (int4 *)0x1;
    ppiVar2 = apiStack_18;
    if (0 < iVar1) {
      ppiVar2 = apiStack_18 + 1;
    }
    if ((int4)*ppiVar2 < 0x16) {
      ppiVar2 = apiStack_18 + 2;
    }
    sub_535180(piVar4,(int4)*ppiVar2);
  }
  iVar1 = this[2];
  if (iVar1 < 0x16) {
    uVar3 = 0x16 - iVar1;
    apiStack_18[2] = (int4 *)(iVar1 * 0x20 + *piVar4);
    piVar4 = apiStack_18[2];
    for (iVar1 = (uVar3 & 0x7ffffff) << 3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(xunknown1 *)piVar4 = 0;
      piVar4 = (int4 *)((int4)piVar4 + 1);
    }
    if (uVar3 != 0) {
      do {
        piVar4 = apiStack_18[2];
        apiStack_18[1] = apiStack_18[2];
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        if (apiStack_18[2] != (int4 *)0x0) {
          DataValue__ctor_4be090(apiStack_18[2]);
        }
        apiStack_18[2] = piVar4 + 8;
        uVar3 = uVar3 - 1;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
      } while (uVar3 != 0);
    }
  }
  else if (0x16 < iVar1) {
    iVar1 = iVar1 + -0x16;
    piVar4 = (int4 *)(*piVar4 + 0x2c0);
    if (iVar1 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 8;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  this[2] = 0x16;
  *this = A(0x5bf44c);
  *unaff_FS_OFFSET = apiStack_18[3];
  return (int4)this;
}
#undef apiStack_18
#undef xStack_8
#undef xStack_4

/* 532f40 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __thiscall GoalDescriptor__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalDescriptor__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[1] = 0;
  this[2] = a1[2];
  iVar2 = a1[2];
  this[3] = iVar2;
  piVar1 = (int4 *)sub_463ff0(iVar2 << 5);
  uVar4 = this[2];
  this[1] = (int4)piVar1;
  piVar3 = piVar1;
  for (iVar2 = (uVar4 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)piVar3 = 0;
    piVar3 = (int4 *)((int4)piVar3 + 1);
  }
  if (uVar4 != 0) {
    do {
      xStack_4 = 0;
      if (piVar1 != (int4 *)0x0) {
        DataValue__ctor_4be090(piVar1);
      }
      piVar1 = piVar1 + 8;
      uVar4 = uVar4 - 1;
      xStack_4 = 0xffffffff;
    } while (uVar4 != 0);
  }
  iVar2 = this[2];
  if (0 < iVar2) {
    piVar3 = (int4 *)this[1];
    piVar1 = (int4 *)a1[1];
    do {
      DataValue__op(piVar3,piVar1);
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + 8;
      piVar1 = piVar1 + 8;
    } while (iVar2 != 0);
  }
  *this = A(0x5bf44c);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
