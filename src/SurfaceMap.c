#include "petz.h"
extern int4 __cdecl dlx_col(int4 *map,int4 x); extern void __cdecl dlx_wide_srf(int4 *map);

/* 4eb450 */
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005bc130 (*(float8 *)A(0x5bc130))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
float8 __thiscall SurfaceMap__GetBounceyAt(int4 *this, int4 *a1, float8 a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
float8 __thiscall SurfaceMap__GetBounceyAt(int4 *this, int4 *a1, float8 a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;


  
  iVar5 = *a1;
  iVar4 = a1[1];
  iStack_8 = iVar5;
  iStack_4 = iVar4;
  iVar2 = Get_ShlGlobals();
  piVar3 = &iStack_8;
  if (iVar5 <= *(int4 *)(iVar2 + 0x2ac)) {
    piVar3 = (int4 *)(iVar2 + 0x2ac);
  }
  iVar5 = *piVar3;
  iVar1 = *(int4 *)(iVar2 + 0x2b4);
  piVar3 = (int4 *)(iVar2 + 0x2b4);
  iStack_8 = iVar5;
  if (iVar5 < iVar1) {
    piVar3 = &iStack_8;
  }
  iVar5 = *piVar3;
  iVar1 = *(int4 *)(iVar2 + 0x2b0);
  piVar3 = (int4 *)(iVar2 + 0x2b0);
  iStack_8 = iVar5;
  if (iVar1 < iVar4) {
    piVar3 = &iStack_4;
  }
  iVar4 = *piVar3;
  iVar1 = *(int4 *)(iVar2 + 0x2b8);
  piVar3 = (int4 *)(iVar2 + 0x2b8);
  iStack_4 = iVar4;
  if (iVar4 < iVar1) {
    piVar3 = &iStack_4;
  }
  iVar4 = *piVar3;
  iVar2 = Get_ShlGlobals();
  if (iVar5 == *(int4 *)(iVar2 + 0x2b4)) {
    iVar5 = iVar5 + -1;
  }
  iVar2 = Get_ShlGlobals();
  if (iVar4 == *(int4 *)(iVar2 + 0x2b8)) {
    iVar4 = iVar4 + -1;
  }
  switch(*(xunknown1 *)((iVar4 / this[5]) * this[4] + dlx_col(this,iVar5) + this[2])) {
  case 1:
  case 2:
  case 5:
    return a2 * fRam005bc130;
  case 3:
  case 8:
    return a2 * fRam005a89e8;
  default:
    return fRam005a9578;
  }
}
#undef fRam005a9578
#undef fRam005bc130
#undef fRam005a89e8
#undef iStack_8
#undef iStack_4

/* 4eb560 */
void __thiscall SurfaceMap__ComputeSmoothHorizon(int4 *this);
void __thiscall SurfaceMap__ComputeSmoothHorizon(int4 *this)

{
  uint4 uVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 *piVar4;
  uint4 uVar5;
  
  uVar1 = this[4];
  uVar3 = 0;
  if (uVar1 != 0) {
    piVar4 = (int4 *)this[6];
    uVar5 = uVar1;
    do {
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + iVar2;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  this[1] = uVar3 / uVar1;
  return;
}

/* 4eb590 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall SurfaceMap__GetLowestHorizonAt(int4 *this, int4 a1, int4 a2);
int4 __thiscall SurfaceMap__GetLowestHorizonAt(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  
  iVar2 = Get_ShlGlobals();
  iVar6 = -1;
  iVar4 = *(int4 *)(iVar2 + 0x2ac);
  iVar1 = *(int4 *)(iVar2 + 0x2b4);
  iVar2 = a1;
  if (a1 < iVar4) {
    iVar2 = iVar4;
  }
  if (iVar1 <= iVar2) {
    iVar2 = iVar1 + -1;
  }
  iVar3 = a2;
  if (a2 < iVar4) {
    iVar3 = iVar4;
  }
  if (iVar1 <= iVar3) {
    iVar3 = iVar1 + -1;
  }
  iVar3 = dlx_col(this,iVar3);   /* DELUXE: wide maps, places left of 0 */
  iVar2 = dlx_col(this,iVar2);
  if (iVar2 <= iVar3) {
    iVar4 = (iVar3 - iVar2) + 1;
    piVar5 = (int4 *)(this[6] + iVar2 * 4);
    do {
      if (iVar6 < *piVar5) {
        iVar6 = *piVar5;
      }
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar6;
}

/* 4eae60 */
int4 __thiscall SurfaceMap__ctor_4eae60(int4 *this);
int4 __thiscall SurfaceMap__ctor_4eae60(int4 *this)

{
  this[1] = -1;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  *this = A(0x5bc124);
  return (int4)this;
}

/* 4eaee0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall SurfaceMap__SetSurfaceMap(int4 *this, int4 a1, int4 a2, int4 a3, uint1 *a4, int4 *a5, int4 *a6);
int4 __thiscall SurfaceMap__ctor_4eaee0(int4 *this, int4 a1, int4 a2, int4 a3, uint1 *a4, int4 *a5, int4 *a6);
#define piStack_8 (*(int4 **)(_stk+0))
#define puStack_4 (*(uint1 **)(_stk+4))
int4 __thiscall SurfaceMap__ctor_4eaee0(int4 *this, int4 a1, int4 a2, int4 a3, uint1 *a4, int4 *a5, int4 *a6)

{
  char _stk[8] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  uint4 uVar3;
  uint1 *puVar4;
  int4 *piVar5;


  
  this[1] = -1;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  *this = A(0x5bc124);
  puStack_4 = (uint1 *)0x0;
  piStack_8 = (int4 *)0x0;
  if (a4 == (uint1 *)0x0) {
    uVar3 = a1 * a2;
    puStack_4 = (uint1 *)sub_463ff0(uVar3);
    puVar4 = puStack_4;
    for (uVar1 = uVar3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      puVar4[0] = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4 = puVar4 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  if (a5 == (int4 *)0x0) {
    piStack_8 = (int4 *)sub_463ff0(a2 * 4);
    piVar5 = piStack_8;
    for (uVar1 = a2 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(xunknown1 *)piVar5 = 0;
      piVar5 = (int4 *)((int4)piVar5 + 1);
    }
  }
  if (a6 == (int4 *)0x0) {
    a6 = (int4 *)sub_463ff0(a2 * 4);
    piVar5 = a6;
    for (uVar1 = a2 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(xunknown1 *)piVar5 = 0;
      piVar5 = (int4 *)((int4)piVar5 + 1);
    }
  }
  if (a5 != (int4 *)0x0) {
    piStack_8 = a5;
  }
  if (a4 == (uint1 *)0x0) {
    a4 = puStack_4;
  }
  SurfaceMap__SetSurfaceMap(this,a1,a2,a3,a4,piStack_8,a6);
  return (int4)this;
}
#undef piStack_8
#undef puStack_4

/* 4eaff0 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XMemory__dtor(int4 *this);
extern uint4 __thiscall XMemory__fread(int4 *this, void *a1, uint4 a2, uint4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall SurfaceMap__ctor_4eaff0(int4 *this, char *a1, int4 *a2);
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall SurfaceMap__ctor_4eaff0(int4 *this, char *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *a1_00;
  uint4 *a1_01;
  int4 iVar1;
  void *pvVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  a1_00 = this + 3;
  a1_01 = (uint4 *)(this + 4);
  this[2] = 0;
  *a1_00 = 0;
  *a1_01 = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  this[1] = -1;
  *this = A(0x5bc124);
  XMemory__ctor(aiStack_2c,a2);
  xStack_4 = 0;
  iVar1 = XMemory__XLoadFromFile(aiStack_2c,a1,(char *)A(0x63b79c),0,true);
  if (iVar1 == 0) {
    XMemory__fread(aiStack_2c,this + 5,4,1);
    XMemory__fread(aiStack_2c,a1_00,4,1);
    XMemory__fread(aiStack_2c,a1_01,4,1);
    pvVar2 = (void *)sub_463ff0(*a1_01 * *a1_00);
    this[2] = (int4)pvVar2;
    XMemory__fread(aiStack_2c,pvVar2,1,*a1_01 * *a1_00);
    pvVar2 = (void *)sub_463ff0(*a1_01 << 2);
    this[6] = (int4)pvVar2;
    XMemory__fread(aiStack_2c,pvVar2,4,*a1_01);
    pvVar2 = (void *)sub_463ff0(*a1_01 << 2);
    this[7] = (int4)pvVar2;
    XMemory__fread(aiStack_2c,pvVar2,4,*a1_01);
    dlx_wide_srf(this);
  }
  xStack_4 = 0xffffffff;
  XMemory__dtor(aiStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4eb120 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall SurfaceMap__ctor(int4 *this, int4 *a1);
int4 __thiscall SurfaceMap__ctor(int4 *this, int4 *a1)

{
  xunknown4 *pxVar1;
  uint4 uVar2;
  int4 iVar3;
  uint4 uVar4;
  xunknown4 *pxVar5;
  
  this[1] = -1;
  this[2] = 0;
  this[3] = a1[3];
  iVar3 = a1[4];
  this[4] = iVar3;
  this[5] = a1[5];
  this[6] = 0;
  this[7] = 0;
  *this = A(0x5bc124);
  if (a1[2] != 0) {
    uVar4 = iVar3 * this[3];
    pxVar1 = (xunknown4 *)sub_463ff0(uVar4);
    this[2] = (int4)pxVar1;
    pxVar5 = (xunknown4 *)a1[2];
    for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pxVar1 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      pxVar1 = pxVar1 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown1 *)pxVar1 = *(xunknown1 *)pxVar5;
      pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
      pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
    }
  }
  if (a1[6] != 0) {
    pxVar1 = (xunknown4 *)sub_463ff0(this[4] << 2);
    this[6] = (int4)pxVar1;
    pxVar5 = (xunknown4 *)a1[6];
    for (uVar2 = this[4] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pxVar1 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      pxVar1 = pxVar1 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(xunknown1 *)pxVar1 = *(xunknown1 *)pxVar5;
      pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
      pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
    }
  }
  if (a1[7] != 0) {
    pxVar1 = (xunknown4 *)sub_463ff0(this[4] << 2);
    this[7] = (int4)pxVar1;
    pxVar5 = (xunknown4 *)a1[7];
    for (uVar2 = this[4] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pxVar1 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      pxVar1 = pxVar1 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(xunknown1 *)pxVar1 = *(xunknown1 *)pxVar5;
      pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
      pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
    }
  }
  return (int4)this;
}

/* 4eb1f0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall SurfaceMap__dtor(int4 *this);
void __thiscall SurfaceMap__dtor(int4 *this)

{
  *this = A(0x5bc124);
  if ((void *)this[2] != (void *)0x0) {
    PetzDelete((void *)this[2]);
  }
  if ((void *)this[6] != (void *)0x0) {
    PetzDelete((void *)this[6]);
  }
  if ((void *)this[7] != (void *)0x0) {
    PetzDelete((void *)this[7]);
  }
  return;
}

/* 4eb230 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall SurfaceMap__SetSurfaceMap(int4 *this, int4 a1, int4 a2, int4 a3, uint1 *a4, int4 *a5, int4 *a6);
void __thiscall SurfaceMap__SetSurfaceMap(int4 *this, int4 a1, int4 a2, int4 a3, uint1 *a4, int4 *a5, int4 *a6)

{
  int4 iVar1;
  uint1 *puVar2;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;
  uint1 *puVar6;
  int4 *piVar7;
  
  if (0 < a3) {
    this[5] = a3;
  }
  if (0 < a1) {
    this[3] = a1;
  }
  if (0 < a2) {
    this[4] = a2;
  }
  if (a4 != (uint1 *)0x0) {
    if ((void *)this[2] != (void *)0x0) {
      PetzDelete((void *)this[2]);
    }
    puVar2 = (uint1 *)sub_463ff0(this[4] * this[3]);
    iVar5 = this[4];
    iVar1 = this[3];
    this[2] = (int4)puVar2;
    puVar6 = a4;
    for (uVar4 = (uint4)(iVar5 * iVar1) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown4 *)puVar2 = *(xunknown4 *)puVar6;
      puVar6 = puVar6 + 4;
      puVar2 = puVar2 + 4;
    }
    for (uVar4 = iVar5 * iVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar2 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  if (a5 != (int4 *)0x0) {
    this[1] = -1;
    if ((void *)this[6] != (void *)0x0) {
      PetzDelete((void *)this[6]);
    }
    piVar3 = (int4 *)sub_463ff0(this[4] << 2);
    this[6] = (int4)piVar3;
    piVar7 = a5;
    for (uVar4 = this[4] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar3 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar3 = piVar3 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(char *)piVar3 = (char)*piVar7;
      piVar7 = (int4 *)((int4)piVar7 + 1);
      piVar3 = (int4 *)((int4)piVar3 + 1);
    }
  }
  if (a6 != (int4 *)0x0) {
    if ((void *)this[7] != (void *)0x0) {
      PetzDelete((void *)this[7]);
    }
    piVar3 = (int4 *)sub_463ff0(this[4] << 2);
    this[7] = (int4)piVar3;
    piVar7 = a6;
    for (uVar4 = this[4] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *piVar3 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar3 = piVar3 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(char *)piVar3 = (char)*piVar7;
      piVar7 = (int4 *)((int4)piVar7 + 1);
      piVar3 = (int4 *)((int4)piVar3 + 1);
    }
  }
  return;
}
