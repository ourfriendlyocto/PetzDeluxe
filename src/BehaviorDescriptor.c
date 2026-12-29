#include "petz.h"

/* 5322f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __thiscall BehaviorDescriptor__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall BehaviorDescriptor__ctor(int4 *this, int4 *a1)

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
  *this = A(0x5bf444);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5323d0 */
extern bool __thiscall Allele__DontCare(int4 *this);
extern int4 __thiscall DataValue__Overlap(int4 *this, int4 *a1);
extern int4 __thiscall Allele__GetAdjustedWeight(int4 *this, int4 a1);
#define iRam005b684c (*(int4 *)A(0x5b684c))
int4 __thiscall BehaviorDescriptor__Similarity(int4 *this, int4 *a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall BehaviorDescriptor__Similarity(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  bool bVar1;
  int4 a1_00;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;



  
  iVar4 = 0;
  iVar3 = 0;
  iStack_8 = 0;
  iStack_c = 0;
  iStack_4 = 0;
  if (0 < this[2]) {
    do {
      if (((*(int4 *)(iVar4 + 0xc + this[1]) != 0) &&
          (bVar1 = Allele__DontCare((int4 *)(iVar4 + this[1])), !bVar1)) &&
         (bVar1 = Allele__DontCare((int4 *)(a1[1] + iVar4)), !bVar1)) {
        a1_00 = DataValue__Overlap((int4 *)(iVar4 + this[1]),(int4 *)(a1[1] + iVar4));
        iVar2 = Allele__GetAdjustedWeight((int4 *)(iVar4 + this[1]),a1_00);
        iVar3 = iVar3 + iVar2;
        iStack_8 = iStack_8 + iVar2 * a1_00;
        iStack_c = iStack_c + 1;
      }
      iStack_4 = iStack_4 + 1;
      iVar4 = iVar4 + 0x20;
    } while (iStack_4 < this[2]);
    if ((0 < iStack_c) && (0 < iVar3)) {
      return iStack_8 / iVar3;
    }
  }
  return iRam005b684c;
}
#undef iRam005b684c
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 5324a0 */
extern bool __thiscall DataValue__op_4be3a0(int4 *this, int4 *a1);
bool __thiscall BehaviorDescriptor__op(int4 *this, int4 *a1);
bool __thiscall BehaviorDescriptor__op(int4 *this, int4 *a1)

{
  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = 0;
  if (0 < this[2]) {
    iVar3 = 0;
    do {
      bVar1 = DataValue__op_4be3a0((int4 *)(this[1] + iVar3),(int4 *)(a1[1] + iVar3));
      if (!bVar1) {
        return false;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x20;
    } while (iVar2 < this[2]);
  }
  return true;
}

/* 5320b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall BehaviorDescriptor__ctor_5320b0(int4 *this);
int4 __thiscall BehaviorDescriptor__ctor_5320b0(int4 *this)

{
  int4 iVar1;
  
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  *this = A(0x5bf444);
  return (int4)this;
}

/* 5320e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __thiscall BehaviorDescriptor__ctor_5320e0(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall BehaviorDescriptor__ctor_5320e0(int4 *this, int4 *a1)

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
  *this = A(0x5bf444);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5321c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall sub_535180(int4 *this, int4 a1);
int4 __thiscall BehaviorDescriptor__ctor_5321c0(int4 *this, int4 a1);
#define apiStack_18 (*(int4 *(*) [3])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall BehaviorDescriptor__ctor_5321c0(int4 *this, int4 a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 **ppiVar2;
  uint4 uVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = this + 1;
  *piVar4 = 0;
  this[2] = 0;
  this[3] = a1;
  iVar1 = sub_463ff0(a1 * 0x20);
  *piVar4 = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  *this = A(0x5bf444);
  if (this[3] < a1) {
    iVar1 = this[3] * 2;
    apiStack_18[2] = (int4 *)a1;
    apiStack_18[1] = (int4 *)iVar1;
    apiStack_18[0] = (int4 *)0x1;
    ppiVar2 = apiStack_18;
    if (0 < iVar1) {
      ppiVar2 = apiStack_18 + 1;
    }
    if ((int4)*ppiVar2 < a1) {
      ppiVar2 = apiStack_18 + 2;
    }
    sub_535180(piVar4,(int4)*ppiVar2);
  }
  iVar1 = this[2];
  if (iVar1 < a1) {
    uVar3 = a1 - iVar1;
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
  else if (a1 < iVar1) {
    iVar1 = iVar1 - a1;
    piVar4 = (int4 *)(*piVar4 + a1 * 0x20);
    if (iVar1 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 8;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  this[2] = a1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef apiStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 533020 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall BehaviorDescriptor__dtor(int4 *this);
void __thiscall BehaviorDescriptor__dtor(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  *this = A(0x5bf444);
  iVar1 = this[2];
  piVar2 = (int4 *)this[1];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  return;
}

/* 533850 */
void __thiscall BehaviorDescriptor__StreamOut(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall BehaviorDescriptor__StreamOut(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;

  
  piStack_4 = this;
  piStack_4 = (int4 *)this[2];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)&piStack_4),(int4)(4));
  iVar1 = 0;
  if (0 < (int4)piStack_4) {
    iVar2 = 0;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[1] + iVar2) + 8))))((int4)((int4 *)(this[1] + iVar2)),(int4)((int4)a1));
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar1 < (int4)piStack_4);
  }
  return;
}
#undef piStack_4

/* 5338a0 */
extern int4 __thiscall sub_535180(int4 *this, int4 a1);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern void __thiscall DataValue__StreamIn(int4 *this, int4 *a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
void __thiscall BehaviorDescriptor__StreamIn(int4 *this, int4 *a1);
#define piStack_40 (*(int4 **)(_stk+0))
#define piStack_3c (*(int4 **)(_stk+4))
#define apiStack_38 (*(int4 *(*) [3])(_stk+8))
#define aiStack_2c (*(int4 (*) [8])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
void __thiscall BehaviorDescriptor__StreamIn(int4 *this, int4 *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 **ppiVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 *this_00;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&piStack_40),(int4)(4));
  piVar5 = piStack_40;
  iVar2 = this[3];
  this_00 = this + 1;
  piStack_3c = piStack_40;
  if (iVar2 < (int4)piStack_40) {
    piVar4 = (int4 *)(iVar2 * 2);
    apiStack_38[2] = piStack_40;
    apiStack_38[1] = piVar4;
    apiStack_38[0] = (int4 *)0x1;
    ppiVar1 = apiStack_38;
    if (0 < (int4)piVar4) {
      ppiVar1 = apiStack_38 + 1;
    }
    if ((int4)*ppiVar1 < (int4)piStack_40) {
      ppiVar1 = apiStack_38 + 2;
    }
    sub_535180(this_00,(int4)*ppiVar1);
  }
  iVar2 = this[2];
  if (iVar2 < (int4)piVar5) {
    uVar3 = (int4)piVar5 - iVar2;
    apiStack_38[2] = (int4 *)(iVar2 * 0x20 + *this_00);
    piVar5 = apiStack_38[2];
    for (iVar2 = (uVar3 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(xunknown1 *)piVar5 = 0;
      piVar5 = (int4 *)((int4)piVar5 + 1);
    }
    if (uVar3 != 0) {
      do {
        piVar5 = apiStack_38[2];
        apiStack_38[1] = apiStack_38[2];
        xStack_4 = 0;
        if (apiStack_38[2] != (int4 *)0x0) {
          DataValue__ctor_4be090(apiStack_38[2]);
        }
        apiStack_38[2] = piVar5 + 8;
        uVar3 = uVar3 - 1;
        xStack_4 = 0xffffffff;
      } while (uVar3 != 0);
    }
    piVar5 = piStack_3c;
  }
  else if ((int4)piVar5 < iVar2) {
    iVar2 = iVar2 - (int4)piVar5;
    piVar4 = (int4 *)((int4)piVar5 * 0x20 + *this_00);
    if (iVar2 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 8;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[2] = (int4)piVar5;
  DataValue__ctor_4be090(aiStack_2c);
  iVar2 = 0;
  xStack_4 = 1;
  if (0 < (int4)piStack_40) {
    iVar6 = 0;
    do {
      DataValue__StreamIn(aiStack_2c,a1);
      DataValue__op((int4 *)(iVar6 + *this_00),aiStack_2c);
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 0x20;
    } while (iVar2 < (int4)piStack_40);
  }
  xStack_4 = 0xffffffff;
  Allele__dtor(aiStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piStack_40
#undef piStack_3c
#undef apiStack_38
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4
