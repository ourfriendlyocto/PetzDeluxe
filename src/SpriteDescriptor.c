#include "petz.h"

/* 5324f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall sub_535180(int4 *this, int4 a1);
int4 __thiscall SpriteDescriptor__ctor_5324f0(int4 *this);
#define apiStack_18 (*(int4 *(*) [4])(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall SpriteDescriptor__ctor_5324f0(int4 *this)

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
  this[3] = 0x29;
  iVar1 = sub_463ff0(0x520);
  *piVar4 = iVar1;
  *this = A(0x5bf444);
  iVar1 = this[3];
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  if (iVar1 < 0x29) {
    iVar1 = iVar1 * 2;
    apiStack_18[2] = (int4 *)0x29;
    apiStack_18[1] = (int4 *)iVar1;
    apiStack_18[0] = (int4 *)0x1;
    ppiVar2 = apiStack_18;
    if (0 < iVar1) {
      ppiVar2 = apiStack_18 + 1;
    }
    if ((int4)*ppiVar2 < 0x29) {
      ppiVar2 = apiStack_18 + 2;
    }
    sub_535180(piVar4,(int4)*ppiVar2);
  }
  iVar1 = this[2];
  if (iVar1 < 0x29) {
    uVar3 = 0x29 - iVar1;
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
  else if (0x29 < iVar1) {
    iVar1 = iVar1 + -0x29;
    piVar4 = (int4 *)(*piVar4 + 0x520);
    if (iVar1 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
        piVar4 = piVar4 + 8;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  this[2] = 0x29;
  *this = A(0x5bf474);
  *unaff_FS_OFFSET = apiStack_18[3];
  return (int4)this;
}
#undef apiStack_18
#undef xStack_8
#undef xStack_4

/* 532640 */
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_5346c0(int4 a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_5345f0(int4 *this, int4 a1);
extern int4 __cdecl Chromosome__MapToPhenotype(int4 *ret, int4 *a1, int4 *a2, int4 a3);
int4 __thiscall SpriteDescriptor__ctor_532640(int4 *this, int4 *a1, int4 *a2);
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall SpriteDescriptor__ctor_532640(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 a3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = this + 1;
  *this_00 = 0;
  this[2] = 0;
  this[3] = 0x29;
  iVar2 = sub_463ff0(0x520);
  *this_00 = iVar2;
  xStack_4 = 0;
  *this = A(0x5bf444);
  sub_5345f0(this_00,0x29);
  iVar2 = this[2];
  if (iVar2 < 0x29) {
    sub_5346c0(iVar2 * 0x20 + *this_00,0x29 - iVar2);
  }
  else if (0x29 < iVar2) {
    iVar2 = iVar2 + -0x29;
    piVar3 = (int4 *)(*this_00 + 0x520);
    if (iVar2 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
        piVar3 = piVar3 + 8;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[2] = 0x29;
  *this = A(0x5bf474);
  iVar2 = this[2];
  a3 = 0;
  xStack_4 = 1;
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      piVar3 = (int4 *)Chromosome__MapToPhenotype(aiStack_2c,a1,a2,a3);
      iVar1 = *this_00;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      DataValue__op((int4 *)(iVar2 + iVar1),piVar3);
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
      Allele__dtor(aiStack_2c);
      a3 = a3 + 1;
      iVar2 = iVar2 + 0x20;
    } while (a3 < this[2]);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 532760 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __thiscall SpriteDescriptor__ctor_532760(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall SpriteDescriptor__ctor_532760(int4 *this, int4 *a1)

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
  *this = A(0x5bf474);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 532840 */
extern void __thiscall Allele__AddState(int4 *this, int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_5343c0(int4 *this, int4 a1);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__ctor_4be130(int4 *this, bool a1);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __thiscall SpriteDescriptor__ctor_532840(int4 *this, int4 *a1);
#define aiStack_6c (*(int4 (*) [8])(_stk+0))
#define aiStack_4c (*(int4 (*) [8])(_stk+32))
#define aiStack_2c (*(int4 (*) [8])(_stk+64))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
#define xStack_4 (*(xunknown4 *)(_stk+104))
int4 __thiscall SpriteDescriptor__ctor_532840(int4 *this, int4 *a1)

{
  char _stk[108] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a2;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = this + 1;
  iVar4 = 0;
  *this_00 = 0;
  this[2] = 0;
  this[3] = 0x29;
  iVar1 = sub_463ff0(0x520);
  *this_00 = iVar1;
  xStack_4 = 0;
  *this = A(0x5bf444);
  sub_5343c0(this_00,0x29);
  *this = A(0x5bf474);
  xStack_4 = 1;
  iVar1 = 0;
  do {
    if (iVar1 < 0x100) {
      DataValue__ctor_4be130(aiStack_6c,true);
      piVar3 = (int4 *)a1[3];
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(iVar4));
      if (iVar2 != -1) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[3] + 0x18c))))((int4)((int4 *)a1[3]),(int4)(iVar4));
        Allele__AddState(aiStack_6c,iVar2);
      }
      DataValue__op((int4 *)(iVar1 + *this_00),aiStack_6c);
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
      piVar3 = aiStack_6c;
    }
    else {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[3] + 0x18c))))((int4)((int4 *)a1[3]),(int4)(iVar4));
      if (iVar2 == -1) {
        piVar3 = (int4 *)DataValue__ctor_4be090(aiStack_2c);
        iVar2 = *this_00;
        (*(uint1*)((char*)&xStack_4+0)) = 4;
        (*(uint1*)((char*)&xStack_4+0)) = 4;
        DataValue__op((int4 *)(iVar1 + iVar2),piVar3);
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
        piVar3 = aiStack_2c;
      }
      else {
        a2 = 0;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[3] + 0x18c))))((int4)((int4 *)a1[3]),(int4)(iVar4));
        piVar3 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,iVar2,a2);
        iVar2 = *this_00;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        DataValue__op((int4 *)(iVar1 + iVar2),piVar3);
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
        piVar3 = aiStack_4c;
      }
    }
    Allele__dtor(piVar3);
    iVar1 = iVar1 + 0x20;
    iVar4 = iVar4 + 1;
  } while (iVar1 < 0x4a0);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef aiStack_6c
#undef aiStack_4c
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5329b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall DataValue__op(int4 *this, int4 *a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
int4 __thiscall SpriteDescriptor__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall SpriteDescriptor__ctor(int4 *this, int4 *a1)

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
  *this = A(0x5bf474);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
