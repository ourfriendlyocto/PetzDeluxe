#include "petz.h"

/* 4edda0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall VeterinaryInfo__ctor_4edda0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall VeterinaryInfo__ctor_4edda0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = 0x20202020;
  this[1] = 0x1e;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  iVar1 = sub_463ff0(0);
  this[2] = iVar1;
  xStack_4 = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  iVar1 = sub_463ff0(0);
  this[5] = iVar1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ede10 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall VeterinaryInfo__ctor_4ede10(int4 *this, uint4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall VeterinaryInfo__ctor_4ede10(int4 *this, uint4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = a1;
  this[1] = a2;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  iVar1 = sub_463ff0(0);
  this[2] = iVar1;
  xStack_4 = 0;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  iVar1 = sub_463ff0(0);
  this[5] = iVar1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ede80 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall VeterinaryInfo__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall VeterinaryInfo__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = *a1;
  this[1] = a1[1];
  this[2] = 0;
  this[3] = a1[3];
  iVar7 = a1[3];
  this[4] = iVar7;
  piVar2 = (int4 *)sub_463ff0(iVar7 << 2);
  iVar7 = this[3];
  this[2] = (int4)piVar2;
  piVar6 = piVar2;
  for (iVar5 = iVar7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  }
  if (iVar7 != 0) {
    do {
      if (piVar2 != (int4 *)0x0) {
        iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        *piVar2 = iVar5;
      }
      piVar2 = piVar2 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = this[3];
  pxVar4 = (xunknown4 *)a1[2];
  pxVar3 = (xunknown4 *)this[2];
  if (0 < iVar7) {
    do {
      xVar1 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      *pxVar3 = xVar1;
      pxVar3 = pxVar3 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  this[5] = 0;
  iVar7 = a1[6];
  xStack_4 = 0;
  this[6] = iVar7;
  iVar7 = a1[6];
  this[7] = iVar7;
  pxVar4 = (xunknown4 *)sub_463ff0(iVar7 << 2);
  iVar7 = this[6];
  this[5] = (int4)pxVar4;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  iVar7 = this[6];
  pxVar4 = (xunknown4 *)a1[5];
  pxVar3 = (xunknown4 *)this[5];
  if (0 < iVar7) {
    do {
      xVar1 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      *pxVar3 = xVar1;
      pxVar3 = pxVar3 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4edf80 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall VeterinaryInfo__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall VeterinaryInfo__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[5];
  xStack_4 = 0;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[5] = 0;
  }
  pvVar1 = (void *)this[2];
  xStack_4 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[2] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4edff0 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
extern int4 __thiscall sub_4ef9a0(int4 *this, int4 a1);
#define pcRam005a7388 (*(code **)A(0x5a7388))
void __thiscall VeterinaryInfo__AddInfo(int4 *this, int4 *a1, int4 a2);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
void __thiscall VeterinaryInfo__AddInfo(int4 *this, int4 *a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  int4 *piVar3;
  int4 iVar4;

  
  if (this[6] == this[1]) {
    iVar4 = this[6] + -1;
    this[6] = iVar4;
    pcVar2 = pcRam005a7388;
    if (0 < iVar4) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[5]),(int4)(this[5] + 4),(int4)(iVar4 * 4));
    }
    iVar4 = this[3] + -1;
    this[3] = iVar4;
    if (0 < iVar4) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[2]),(int4)(this[2] + 4),(int4)(iVar4 * 4));
    }
  }
  iVar4 = this[6] + 1;
  if (this[7] < iVar4) {
    iVar1 = this[7] * 2;
    aiStack_c[2] = iVar4;
    aiStack_c[1] = iVar1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar1) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < iVar4) {
      piVar3 = aiStack_c + 2;
    }
    sub_4efa00(this + 5,*piVar3);
  }
  iVar4 = this[6];
  this[6] = iVar4 + 1;
  piVar3 = (int4 *)(this[5] + -4 + (iVar4 + 1) * 4);
  *piVar3 = 0;
  *piVar3 = a2;
  iVar4 = this[3] + 1;
  if (this[4] < iVar4) {
    iVar1 = this[4] * 2;
    aiStack_c[1] = iVar4;
    aiStack_c[2] = iVar1;
    a2 = 1;
    piVar3 = &a2;
    if (0 < iVar1) {
      piVar3 = aiStack_c + 2;
    }
    if (*piVar3 < iVar4) {
      piVar3 = aiStack_c + 1;
    }
    sub_4ef9a0(this + 2,*piVar3);
  }
  iVar4 = this[3];
  this[3] = iVar4 + 1;
  piVar3 = (int4 *)(this[2] + -4 + (iVar4 + 1) * 4);
  sub_4ef960((int4)piVar3,1);
  *piVar3 = *a1;
  return;
}
#undef pcRam005a7388
#undef aiStack_c

/* 4ee110 */
void __thiscall VeterinaryInfo__SynchTime(int4 *this, int4 a1);
void __thiscall VeterinaryInfo__SynchTime(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar3 = 0;
  if (0 < this[3]) {
    do {
      iVar1 = iVar3 * 4;
      iVar2 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(int4 *)(this[2] + iVar2) = *(int4 *)(this[2] + iVar1) + a1;
    } while (iVar3 < this[3]);
  }
  return;
}

/* 4ee960 */
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall VeterinaryInfo__StreamOut(int4 *this, int4 *a1);
void __thiscall VeterinaryInfo__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  
  piVar2 = a1;
  pcVar1 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)this),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)(this + 1)),(int4)(4));
  a1 = (int4 *)this[3];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)a1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)(this[2] + iVar3 * 4),(int4)(4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int4)a1);
  }
  a1 = (int4 *)this[6];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)((int4)&a1),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)a1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(piVar2),(int4)(this[5] + iVar3 * 4),(int4)(4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int4)a1);
  }
  return;
}
#undef pcRam005a72e0

/* 4ee9f0 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
extern int4 __thiscall sub_4ef9a0(int4 *this, int4 a1);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall VeterinaryInfo__StreamIn(int4 *this, int4 *a1);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define piStack_8 (*(int4 **)(_stk+8))
#define xStack_4 (*(xunknown4 *)(_stk+12))
void __thiscall VeterinaryInfo__StreamIn(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  int4 *piVar8;




  
  piVar3 = a1;
  pcVar2 = pcRam005a72dc;
  piStack_c = this;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)this),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar3),(int4)((int4)(this + 1)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar3),(int4)((int4)&a1),(int4)(4));
  piVar1 = a1;
  piVar8 = this + 2;
  if (this[4] < (int4)a1) {
    iVar5 = sub_42e0b0(piVar8,(int4)a1);
    sub_4ef9a0(piVar8,iVar5);
  }
  iVar5 = this[3];
  if (iVar5 < (int4)piVar1) {
    sub_4ef960(*piVar8 + iVar5 * 4,(int4)piVar1 - iVar5);
  }
  this[3] = (int4)piVar1;
  iVar5 = 0;
  if (0 < (int4)a1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar3),(int4)((int4)&xStack_10),(int4)(4));
      *(xunknown4 *)(*piVar8 + iVar5 * 4) = xStack_10;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int4)a1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar3),(int4)((int4)&a1),(int4)(4));
  piVar4 = piStack_c;
  piVar8 = a1;
  piVar1 = piStack_c + 5;
  piStack_8 = a1;
  if (piStack_c[7] < (int4)a1) {
    iVar5 = sub_42e0b0(piVar1,(int4)a1);
    sub_4efa00(piVar1,iVar5);
  }
  iVar5 = piVar4[6];
  if (iVar5 < (int4)piVar8) {
    pxVar7 = (xunknown4 *)(*piVar1 + iVar5 * 4);
    for (iVar6 = (int4)piVar8 - iVar5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pxVar7 = 0;
      pxVar7 = pxVar7 + 1;
    }
    piVar8 = piStack_8;
  }
  piVar4[6] = (int4)piVar8;
  iVar5 = 0;
  if (0 < (int4)a1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar3),(int4)((int4)&xStack_4),(int4)(4));
      *(xunknown4 *)(*piVar1 + iVar5 * 4) = xStack_4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int4)a1);
  }
  return;
}
#undef pcRam005a72dc
#undef xStack_10
#undef piStack_c
#undef piStack_8
#undef xStack_4
