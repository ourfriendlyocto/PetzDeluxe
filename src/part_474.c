#include "petz.h"

/* 474150 */
#define pcRam005a7268 (*(code **)A(0x5a7268))
#define pcRam005a726c (*(code **)A(0x5a726c))
#define pcRam005a7274 (*(code **)A(0x5a7274))
int4 __cdecl sub_474150(int4 a1, int4 a2);
int4 __cdecl sub_474150(int4 a1, int4 a2)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  int4 *piVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  xunknown4 xVar14;
  xunknown4 xVar15;
  int4 iVar16;
  int4 iVar17;
  xunknown4 xVar18;
  int4 iVar19;
  int4 iVar20;
  xunknown4 xVar21;
  
  pcVar1 = pcRam005a7268;
  iVar20 = A(0x63b064);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)((int4 *)a1),(int4)(*(int4 *)(a2 + 0x18)));
  pcVar3 = pcRam005a7274;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar20));
  pcVar2 = pcRam005a726c;
  xVar21 = *(xunknown4 *)(a2 + 0x14);
  xVar18 = *(xunknown4 *)(a2 + 0x10);
  xVar15 = *(xunknown4 *)(a2 + 0xc);
  xVar14 = *(xunknown4 *)(a2 + 8);
  iVar17 = A(0x63b064);
  iVar20 = A(0x63b064);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,float8))(*(int4*)A(0x5a726c)))((int4)(piVar4),(float8)(*(float8 *)a2));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar20));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,float8))(*(int4*)A(0x5a726c)))((int4)(piVar4),(float8)(F8(CONCAT44(xVar15,xVar14))));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar17));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,float8))(*(int4*)A(0x5a726c)))((int4)(piVar4),(float8)(F8(CONCAT44(xVar21,xVar18))));
  iVar20 = *(int4 *)(a2 + 0x34);
  uVar5 = (uint4)*(uint1 *)(a2 + 0x44);
  iVar17 = *(int4 *)(a2 + 0x48);
  iVar19 = A(0x63b064);
  iVar12 = *(int4 *)(a2 + 0x68);
  iVar16 = A(0x63b064);
  iVar10 = *(int4 *)(a2 + 0x58);
  iVar13 = A(0x63b064);
  iVar8 = *(int4 *)(a2 + 0x54);
  iVar11 = A(0x63b064);
  iVar6 = *(int4 *)(a2 + 0x38);
  iVar9 = A(0x63b064);
  iVar7 = A(0x63b064);
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(A(0x63b064)));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(iVar6));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar7));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(iVar8));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar9));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(iVar10));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar11));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(iVar12));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar13));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(iVar17));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar16));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(iVar20));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar19));
  iVar20 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(uVar5));
  return iVar20;
}
#undef pcRam005a7268
#undef pcRam005a726c
#undef pcRam005a7274

/* 474b80 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_474b80(int4 *this, int4 a1);
int4 __thiscall sub_474b80(int4 *this, int4 a1)

{
  *this = A(0x5aa4c0);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 474ba0 */
int4 __stdcall sub_474ba0(int4 a1);
int4 __stdcall sub_474ba0(int4 a1)

{
  return a1 + 0x18;
}

/* 474bb0 */
int4 __stdcall sub_474bb0(int4 a1);
int4 __stdcall sub_474bb0(int4 a1)

{
  return a1 + 0x24;
}

/* 474bc0 */
int4 __stdcall sub_474bc0(int4 a1);
int4 __stdcall sub_474bc0(int4 a1)

{
  return a1 + 0x14;
}

/* 474bd0 */
int4 __cdecl sub_474bd0(int4 a1);
int4 __cdecl sub_474bd0(int4 a1)

{
  if (*(int4 *)a1 == 0) {
    *(xunknown4 *)a1 = 0xf4;
  }
  if (*(int4 *)a1 == 0xff) {
    *(xunknown4 *)a1 = 0xf5;
  }
  if (*(int4 *)a1 == 8) {
    *(xunknown4 *)a1 = 0xf8;
  }
  if (*(int4 *)a1 == 9) {
    *(xunknown4 *)a1 = 7;
  }
  return *(int4 *)a1;
}

/* 474c40 */
int4 __thiscall sub_474c40(int4 *this, int4 a1);
int4 __thiscall sub_474c40(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = this;
  iVar2 = 0x200;
  do {
    *this = *(int4 *)a1;
    this = this + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int4)piVar1;
}

/* 474c60 */
int4 __thiscall sub_474c60(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_474c60(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5aa4ac);
  piVar1 = (int4 *)this[3];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    if ((int4 *)this[1] != this) {
      piVar1[0x5d] = piVar1[0x5d] + -1;
      if ((int4 *)this[1] != this) {
        ((int4 *)this[1])[2] = this[2];
        *(int4 *)(this[2] + 4) = this[1];
        this[2] = (int4)this;
        this[1] = (int4)this;
      }
    }
    this[3] = 0;
    if ((piVar1 != (int4 *)0x0) && (piVar1[0x5d] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
  }
  piVar1 = (int4 *)this[1];
  *this = A(0x5a76ac);
  if (piVar1 != this) {
    piVar1[2] = this[2];
    piVar1 = (int4 *)this[1];
    *(int4 **)(this[2] + 4) = piVar1;
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 474d10 */
int4 __thiscall sub_474d10(int4 *this);
int4 __thiscall sub_474d10(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)*this;
  *piVar1 = this[1];
  return (int4)piVar1;
}

/* 474d20 */
extern int4 __thiscall sub_474c60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_474d20(int4 *this, int4 a1);
int4 __thiscall sub_474d20(int4 *this, int4 a1)

{
  sub_474c60(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 474d40 */
int4 __stdcall sub_474d40(int4 a1, int4 a2);
int4 __stdcall sub_474d40(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x28) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  return 0;
}

/* 474d70 */
int4 __stdcall sub_474d70(int4 a1, int4 a2);
int4 __stdcall sub_474d70(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0xc) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  return 0;
}

/* 474da0 */
int4 __stdcall sub_474da0(int4 a1, int4 a2);
int4 __stdcall sub_474da0(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x14) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  return 0;
}

/* 474e20 */
int4 __cdecl sub_474e20(int4 a1);
int4 __cdecl sub_474e20(int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = *(int4 **)a1;
  iVar2 = 0;
  if (piVar1 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)(*(int4 *)(*piVar1 + 4) + (int4)piVar1))))((int4)((int4 *)(*(int4 *)(*piVar1 + 4) + (int4)piVar1)),(int4)(1));
    *(xunknown4 *)a1 = 0;
  }
  return iVar2;
}

/* 474e50 */
extern void __thiscall Clothing__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_474e50(int4 *this, int4 a1);
int4 __thiscall sub_474e50(int4 *this, int4 a1)

{
  Clothing__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 474e70 */
extern void __thiscall XFurInfo__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_474e70(int4 *this, int4 a1);
int4 __thiscall sub_474e70(int4 *this, int4 a1)

{
  XFurInfo__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 474f40 */
int4 __cdecl sub_474f40(void);
#define axStack_20 (*(xunknown4 (*) [7])(_stk+0))
int4 __cdecl sub_474f40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[32] __attribute__((aligned(4)));

  int4 in_EAX=_rEAX;
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;

  
  axStack_20[0] = 0;
  axStack_20[1] = 0x3ff00000;
  axStack_20[2] = 0;
  axStack_20[3] = 0;
  axStack_20[4] = 0;
  axStack_20[5] = 0;
  pxVar2 = axStack_20;
  pxVar3 = (xunknown4 *)A(0x6657b0);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = *pxVar2;
    pxVar2 = pxVar2 + 1;
    pxVar3 = pxVar3 + 1;
  }
  axStack_20[0] = 0;
  axStack_20[1] = 0;
  axStack_20[2] = 0;
  axStack_20[3] = 0x3ff00000;
  axStack_20[4] = 0;
  axStack_20[5] = 0;
  pxVar2 = axStack_20;
  pxVar3 = (xunknown4 *)A(0x6657c8);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = *pxVar2;
    pxVar2 = pxVar2 + 1;
    pxVar3 = pxVar3 + 1;
  }
  axStack_20[0] = 0;
  axStack_20[1] = 0;
  axStack_20[2] = 0;
  axStack_20[3] = 0;
  axStack_20[4] = 0;
  axStack_20[5] = 0x3ff00000;
  pxVar2 = axStack_20;
  pxVar3 = (xunknown4 *)A(0x6657e0);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = *pxVar2;
    pxVar2 = pxVar2 + 1;
    pxVar3 = pxVar3 + 1;
  }
  return in_EAX;
}
#undef axStack_20
