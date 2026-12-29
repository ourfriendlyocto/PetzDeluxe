#include "petz.h"

/* 41b170 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall CShlGlobals__DoMessageBox2(int4 *this, int4 *a1, uint4 a2, char *a3, uint4 a4);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
int4 __cdecl sub_41b170(void);
int4 __cdecl sub_41b170(void)

{
  int4 iVar1;
  int4 *this;
  int4 *a1;
  uint4 a2;
  char *a3;
  uint4 a4;
  
  iVar1 = Get_ShlGlobals();
  a4 = 0x30;
  *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + 1;
  a3 = (char *)0x0;
  xRam006587ec = 0;
  xRam006587ed = 0;
  iVar1 = Get_ShlGlobals();
  a2 = *(uint4 *)(iVar1 + 0x758);
  iVar1 = Get_ShlGlobals();
  a1 = *(int4 **)(iVar1 + 0x544);
  this = (int4 *)Get_ShlGlobals();
  CShlGlobals__DoMessageBox2(this,a1,a2,a3,a4);
  iVar1 = Get_ShlGlobals();
  *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + -1;
  return iVar1 + 0x550;
}
#undef xRam006587ed
#undef xRam006587ec

/* 41b1d0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall CShlGlobals__DoMessageBox2(int4 *this, int4 *a1, uint4 a2, char *a3, uint4 a4);
#define xRam006587ed (*(xunknown1 *)A(0x6587ed))
#define xRam006587ec (*(xunknown1 *)A(0x6587ec))
int4 __cdecl sub_41b1d0(void);
int4 __cdecl sub_41b1d0(void)

{
  int4 iVar1;
  int4 *this;
  int4 *a1;
  uint4 a2;
  char *a3;
  uint4 a4;
  
  iVar1 = Get_ShlGlobals();
  *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + 1;
  a4 = 0;
  a3 = (char *)A(0x63b064);
  xRam006587ec = 0;
  xRam006587ed = 0;
  iVar1 = Get_ShlGlobals();
  a2 = *(uint4 *)(iVar1 + 0x758);
  iVar1 = Get_ShlGlobals();
  a1 = *(int4 **)(iVar1 + 0x544);
  this = (int4 *)Get_ShlGlobals();
  CShlGlobals__DoMessageBox2(this,a1,a2,a3,a4);
  iVar1 = Get_ShlGlobals();
  *(int4 *)(iVar1 + 0x550) = *(int4 *)(iVar1 + 0x550) + -1;
  return iVar1 + 0x550;
}
#undef xRam006587ed
#undef xRam006587ec

/* 41b230 */
int4 __thiscall sub_41b230(int4 *this);
int4 __thiscall sub_41b230(int4 *this)

{
  if ((((*this == 0) && (this[2] == 0)) && (this[1] == 0)) && (this[3] == 0)) {
    return 1;
  }
  return 0;
}

/* 41b260 */
int4 __thiscall sub_41b260(int4 *this, int4 a1);
int4 __thiscall sub_41b260(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)a1;
  if (*this <= *(int4 *)a1) {
    iVar1 = *this;
  }
  *this = iVar1;
  iVar1 = *(int4 *)(a1 + 4);
  if (this[1] <= *(int4 *)(a1 + 4)) {
    iVar1 = this[1];
  }
  this[1] = iVar1;
  iVar1 = *(int4 *)(a1 + 8);
  if (*(int4 *)(a1 + 8) <= this[2]) {
    iVar1 = this[2];
  }
  this[2] = iVar1;
  if (this[3] < *(int4 *)(a1 + 0xc)) {
    this[3] = *(int4 *)(a1 + 0xc);
    return (int4)this;
  }
  this[3] = this[3];
  return (int4)this;
}

/* 41b2b0 */
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a70bc (*(code **)A(0x5a70bc))
int4 __thiscall sub_41b2b0(int4 *this);
int4 __thiscall sub_41b2b0(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 *pxVar1;
  int4 *a1;
  code *pcVar2;
  int4 in_EAX=_rEAX;
  int4 extraout_EAX=0;
  
  pcVar2 = pcRam005a70bc;
  pxVar1 = (xunknown4 *)*this;
  a1 = (int4 *)*pxVar1;
  if (a1 != (int4 *)0x0) {
    if (*a1 != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*a1));
      *a1 = 0;
    }
    if (a1[1] != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(a1[1]));
      a1[1] = 0;
    }
    PetzDelete(a1);
    *pxVar1 = 0;
    in_EAX = extraout_EAX;
  }
  return in_EAX;
}
#undef pcRam005a70bc

/* 41b300 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_41b300(int4 *this, int4 a1);
int4 __thiscall sub_41b300(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 * 0x14);
  *this = iVar1;
  return (int4)this;
}

/* 41b330 */
extern int4 __thiscall sub_4ba2c0(int4 *this, int4 a1);
int4 __thiscall sub_41b330(int4 *this, int4 a1);
int4 __thiscall sub_41b330(int4 *this, int4 a1)

{
  sub_4ba2c0(this,a1);
  this[4] = *(int4 *)(a1 + 0x10);
  return (int4)this;
}

/* 41b350 */
int4 __thiscall sub_41b350(int4 *this, int4 a1);
int4 __thiscall sub_41b350(int4 *this, int4 a1)

{
  if (a1 != this[3]) {
    if ((int4 *)this[1] != this) {
      ((int4 *)this[1])[2] = this[2];
      *(int4 *)(this[2] + 4) = this[1];
      this[2] = (int4)this;
      this[1] = (int4)this;
    }
    this[3] = a1;
    if (a1 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(a1 + 0x1408));
    }
  }
  return a1;
}

/* 41b3a0 */
int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
int4 __stdcall sub_41b3a0(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0xfffffffU) << 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(int4 *)(a1 + 8) = a1;
        *(int4 *)(a1 + 4) = a1;
        *(xunknown4 *)(a1 + 0xc) = 0;
        *(xunknown4 *)a1 = A(0x5a79ec);
      }
      a1 = a1 + 0x10;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 41b3f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ba2c0(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_41b5d0(int4 a1, int4 a2);
int4 __thiscall sub_41b3f0(int4 *this);
#define apiStack_10 (*(int4 *(*) [3])(_stk+0))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_41b3f0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 **ppiVar2;
  int4 *this_00;
  int4 iVar3;
  int4 **ppiVar4;
  int4 *a1;


  
  piVar1 = (int4 *)(this[1] + 1);
  if (this[2] < (int4)piVar1) {
    iVar3 = this[2] * 2;
    apiStack_10[1] = (int4 *)iVar3;
    apiStack_10[2] = piVar1;
    apiStack_10[0] = (int4 *)0x1;
    ppiVar4 = apiStack_10;
    if (0 < iVar3) {
      ppiVar4 = apiStack_10 + 1;
    }
    ppiVar2 = apiStack_10 + 2;
    if ((int4)piVar1 <= (int4)*ppiVar4) {
      ppiVar2 = ppiVar4;
    }
    piVar1 = *ppiVar2;
    a1 = (int4 *)*this;
    this[2] = (int4)piVar1;
    piStack_4 = a1;
    iVar3 = sub_463ff0((int4)piVar1 * 0x14);
    *this = iVar3;
    sub_41b5d0(iVar3,this[1]);
    piVar1 = (int4 *)this[1];
    this_00 = (int4 *)*this;
    if (0 < (int4)piVar1) {
      apiStack_10[0] = piVar1;
      while( true ) {
        apiStack_10[2] = this_00 + 5;
        sub_4ba2c0(this_00,(int4)a1);
        this_00[4] = a1[4];
        apiStack_10[0] = (int4 *)((int4)apiStack_10[0] + -1);
        if (apiStack_10[0] == (int4 *)0x0) break;
        this_00 = apiStack_10[2];
        a1 = a1 + 5;
      }
      apiStack_10[0] = (int4 *)0x0;
      a1 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = a1;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 5;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (a1 != (int4 *)0x0) {
      PetzDelete(a1);
    }
  }
  iVar3 = this[1];
  this[1] = iVar3 + 1;
  iVar3 = *this + -0x14 + (iVar3 + 1) * 0x14;
  sub_41b5d0(iVar3,1);
  return iVar3;
}
#undef apiStack_10
#undef piStack_4

/* 41b4f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ba2c0(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_41b5d0(int4 a1, int4 a2);
int4 __thiscall sub_41b4f0(int4 *this, int4 a1);
#define piStack_c (*(int4 **)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_41b4f0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 **ppiVar2;
  int4 iVar3;
  int4 *a1_00;



  
  iVar3 = a1;
  if (this[2] < a1) {
    piVar1 = (int4 *)(this[2] * 2);
    piStack_c = piVar1;
    piStack_8 = (int4 *)a1;
    a1 = 1;
    ppiVar2 = (int4 **)&a1;
    if (0 < (int4)piVar1) {
      ppiVar2 = &piStack_c;
    }
    if ((int4)*ppiVar2 < iVar3) {
      ppiVar2 = &piStack_8;
    }
    piVar1 = *ppiVar2;
    a1_00 = (int4 *)*this;
    this[2] = (int4)piVar1;
    piStack_4 = a1_00;
    iVar3 = sub_463ff0((int4)piVar1 * 0x14);
    *this = iVar3;
    sub_41b5d0(iVar3,this[1]);
    iVar3 = this[1];
    piVar1 = (int4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      while( true ) {
        piStack_8 = piVar1 + 5;
        sub_4ba2c0(piVar1,(int4)a1_00);
        piVar1[4] = a1_00[4];
        a1 = a1 + -1;
        if (a1 == 0) break;
        piVar1 = piStack_8;
        a1_00 = a1_00 + 5;
      }
      a1 = 0;
      a1_00 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = a1_00;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 5;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (a1_00 != (int4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 41b5d0 */
extern int4 __thiscall CommentInfo__ctor_4ba090(int4 *this);
int4 __stdcall sub_41b5d0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_41b5d0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x14) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    iVar2 = a2;
    do {
      xStack_4 = 0;
      if ((int4 *)a1 != (int4 *)0x0) {
        a2 = CommentInfo__ctor_4ba090((int4 *)a1);
        *(int4 *)a1 = A(0x5a79d4);
        *(int4 *)(a1 + 0x10) = -1;
      }
      a1 = a1 + 0x14;
      iVar2 = iVar2 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 41b660 */
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a70bc (*(code **)A(0x5a70bc))
int4 __thiscall sub_41b660(int4 *this, int4 a1);
int4 __thiscall sub_41b660(int4 *this, int4 a1)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a70bc;
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
    *this = 0;
  }
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(this[1]));
    this[1] = 0;
  }
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
#undef pcRam005a70bc

/* 41b6b0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
#define pvStack_18 (*(void **)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 a3_00;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = 0;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  iVar3 = a2;
  xStack_4 = 0;
  a3_00 = a4;
  if ((a4 & 0x10U) != 0) {
    a3_00 = a4 ^ 0x10;
    *(xunknown4 *)(a2 + 4) = 0;
  }
  iVar1 = *(int4 *)(a2 + 4);
  Host__GetHostList((int4 *)a1,(int4 *)&pvStack_18,(int4 *)a3,a3_00);
  if (iStack_14 != 0) {
    iVar7 = iStack_14 + *(int4 *)(iVar3 + 4);
    iVar4 = *(int4 *)(iVar3 + 4) * 2;
    a4 = iVar4;
    a2 = iVar7;
    piVar5 = &a4;
    if (iVar4 <= iVar7) {
      piVar5 = &a2;
    }
    iVar7 = *piVar5;
    if (*(int4 *)(iVar3 + 8) < iVar7) {
      a4 = *(int4 *)iVar3;
      *(int4 *)(iVar3 + 8) = iVar7;
      pxVar6 = (xunknown4 *)sub_463ff0(iVar7 * 4);
      iVar7 = *(int4 *)(iVar3 + 4);
      *(xunknown4 **)iVar3 = pxVar6;
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pxVar6 = 0;
        pxVar6 = pxVar6 + 1;
      }
      sub_49f220(*(int4 *)iVar3,a4,*(int4 *)(iVar3 + 4));
      sub_48ad00((int4)&a4,*(int4 *)(iVar3 + 4));
    }
    if (0 < iStack_14) {
      do {
        iVar7 = *(int4 *)(iVar3 + 4) + 1;
        xVar2 = *(xunknown4 *)((int4)pvStack_18 + iVar8 * 4);
        if (*(int4 *)(iVar3 + 8) < iVar7) {
          iVar7 = sub_42e0b0((int4 *)iVar3,iVar7);
          sub_4efa00((int4 *)iVar3,iVar7);
        }
        iVar7 = *(int4 *)(iVar3 + 4) + 1;
        *(int4 *)(iVar3 + 4) = iVar7;
        pxVar6 = (xunknown4 *)(*(int4 *)iVar3 + -4 + iVar7 * 4);
        sub_481f90((int4)pxVar6,1);
        *pxVar6 = xVar2;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_14);
    }
  }
  iVar3 = *(int4 *)(iVar3 + 4);
  xStack_4 = 0xffffffff;
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3 - iVar1;
}
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 41b820 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __cdecl sub_41b820(int4 a1, int4 a2, int4 a3, int4 a4);
#define pvStack_18 (*(void **)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __cdecl sub_41b820(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 a3_00;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = 0;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  iVar3 = a2;
  xStack_4 = 0;
  a3_00 = a4;
  if ((a4 & 0x10U) != 0) {
    a3_00 = a4 ^ 0x10;
    *(xunknown4 *)(a2 + 4) = 0;
  }
  iVar1 = *(int4 *)(a2 + 4);
  Host__GetHostList((int4 *)a1,(int4 *)&pvStack_18,(int4 *)a3,a3_00);
  if (iStack_14 != 0) {
    iVar7 = iStack_14 + *(int4 *)(iVar3 + 4);
    iVar4 = *(int4 *)(iVar3 + 4) * 2;
    a4 = iVar4;
    a2 = iVar7;
    piVar5 = &a4;
    if (iVar4 <= iVar7) {
      piVar5 = &a2;
    }
    iVar7 = *piVar5;
    if (*(int4 *)(iVar3 + 8) < iVar7) {
      a4 = *(int4 *)iVar3;
      *(int4 *)(iVar3 + 8) = iVar7;
      pxVar6 = (xunknown4 *)sub_463ff0(iVar7 * 4);
      iVar7 = *(int4 *)(iVar3 + 4);
      *(xunknown4 **)iVar3 = pxVar6;
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pxVar6 = 0;
        pxVar6 = pxVar6 + 1;
      }
      sub_49f220(*(int4 *)iVar3,a4,*(int4 *)(iVar3 + 4));
      sub_48ad00((int4)&a4,*(int4 *)(iVar3 + 4));
    }
    if (0 < iStack_14) {
      do {
        iVar7 = *(int4 *)(iVar3 + 4) + 1;
        xVar2 = *(xunknown4 *)((int4)pvStack_18 + iVar8 * 4);
        if (*(int4 *)(iVar3 + 8) < iVar7) {
          iVar7 = sub_42e0b0((int4 *)iVar3,iVar7);
          sub_4efa00((int4 *)iVar3,iVar7);
        }
        iVar7 = *(int4 *)(iVar3 + 4) + 1;
        *(int4 *)(iVar3 + 4) = iVar7;
        pxVar6 = (xunknown4 *)(*(int4 *)iVar3 + -4 + iVar7 * 4);
        sub_481f90((int4)pxVar6,1);
        *pxVar6 = xVar2;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_14);
    }
  }
  iVar3 = *(int4 *)(iVar3 + 4);
  xStack_4 = 0xffffffff;
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3 - iVar1;
}
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 41b990 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define pvStack_18 (*(void **)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 a3_00;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = 0;
  pvStack_18 = (void *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  pvStack_18 = (void *)sub_463ff0(0);
  iVar3 = a2;
  xStack_4 = 0;
  a3_00 = a4;
  if ((a4 & 0x10U) != 0) {
    a3_00 = a4 ^ 0x10;
    *(xunknown4 *)(a2 + 4) = 0;
  }
  iVar1 = *(int4 *)(a2 + 4);
  Host__GetHostList((int4 *)a1,(int4 *)&pvStack_18,(int4 *)a3,a3_00);
  if (iStack_14 != 0) {
    iVar7 = iStack_14 + *(int4 *)(iVar3 + 4);
    iVar4 = *(int4 *)(iVar3 + 4) * 2;
    a4 = iVar4;
    a2 = iVar7;
    piVar5 = &a4;
    if (iVar4 <= iVar7) {
      piVar5 = &a2;
    }
    iVar7 = *piVar5;
    if (*(int4 *)(iVar3 + 8) < iVar7) {
      a4 = *(int4 *)iVar3;
      *(int4 *)(iVar3 + 8) = iVar7;
      pxVar6 = (xunknown4 *)sub_463ff0(iVar7 * 4);
      iVar7 = *(int4 *)(iVar3 + 4);
      *(xunknown4 **)iVar3 = pxVar6;
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pxVar6 = 0;
        pxVar6 = pxVar6 + 1;
      }
      sub_49f220(*(int4 *)iVar3,a4,*(int4 *)(iVar3 + 4));
      sub_48ad00((int4)&a4,*(int4 *)(iVar3 + 4));
    }
    if (0 < iStack_14) {
      do {
        iVar7 = *(int4 *)(iVar3 + 4) + 1;
        xVar2 = *(xunknown4 *)((int4)pvStack_18 + iVar8 * 4);
        if (*(int4 *)(iVar3 + 8) < iVar7) {
          iVar7 = sub_42e0b0((int4 *)iVar3,iVar7);
          sub_4efa00((int4 *)iVar3,iVar7);
        }
        iVar7 = *(int4 *)(iVar3 + 4) + 1;
        *(int4 *)(iVar3 + 4) = iVar7;
        pxVar6 = (xunknown4 *)(*(int4 *)iVar3 + -4 + iVar7 * 4);
        sub_481f90((int4)pxVar6,1);
        *pxVar6 = xVar2;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_14);
    }
  }
  iVar3 = *(int4 *)(iVar3 + 4);
  xStack_4 = 0xffffffff;
  if (pvStack_18 != (void *)0x0) {
    PetzDelete(pvStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3 - iVar1;
}
#undef pvStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 41bb00 */
#define xRam006597bc (*(xunknown4 *)A(0x6597bc))
#define iRam006597b8 (*(int4 *)A(0x6597b8))
#define iRam005a7a08 (*(int4 *)A(0x5a7a08))
#define xRam005a7a0c (*(xunknown4 *)A(0x5a7a0c))
int4 __cdecl sub_41bb00(void);
int4 __cdecl sub_41bb00(void)

{
  iRam006597b8 = iRam005a7a08;
  xRam006597bc = xRam005a7a0c;
  return iRam005a7a08;
}
#undef xRam006597bc
#undef iRam006597b8
#undef iRam005a7a08
#undef xRam005a7a0c

/* 41bb20 */
#define xRam005a7a14 (*(xunknown4 *)A(0x5a7a14))
#define xRam006597ac (*(xunknown4 *)A(0x6597ac))
#define iRam005a7a10 (*(int4 *)A(0x5a7a10))
#define iRam006597a8 (*(int4 *)A(0x6597a8))
int4 __cdecl sub_41bb20(void);
int4 __cdecl sub_41bb20(void)

{
  iRam006597a8 = iRam005a7a10;
  xRam006597ac = xRam005a7a14;
  return iRam005a7a10;
}
#undef xRam005a7a14
#undef xRam006597ac
#undef iRam005a7a10
#undef iRam006597a8

/* 41bb40 */
#define iRam006597c8 (*(int4 *)A(0x6597c8))
#define xRam006597cc (*(xunknown4 *)A(0x6597cc))
#define xRam005a7a1c (*(xunknown4 *)A(0x5a7a1c))
#define iRam005a7a18 (*(int4 *)A(0x5a7a18))
int4 __cdecl sub_41bb40(void);
int4 __cdecl sub_41bb40(void)

{
  iRam006597c8 = iRam005a7a18;
  xRam006597cc = xRam005a7a1c;
  return iRam005a7a18;
}
#undef iRam006597c8
#undef xRam006597cc
#undef xRam005a7a1c
#undef iRam005a7a18

/* 41bb60 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7a08 (*(float8 *)A(0x5a7a08))
#define fRam006597b0 (*(float8 *)A(0x6597b0))
int4 __cdecl sub_41bb60(void);
int4 __cdecl sub_41bb60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006597b0 = fRam005a7668 / _iRam005a7a08;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005a7a08
#undef fRam006597b0

/* 41bb80 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005a7a08 (*(float8 *)A(0x5a7a08))
#define fRam006597d8 (*(float8 *)A(0x6597d8))
int4 __cdecl sub_41bb80(void);
int4 __cdecl sub_41bb80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006597d8 = _iRam005a7a08 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005a7a08
#undef fRam006597d8

/* 41bba0 */
#define fRam006597c0 (*(float8 *)A(0x6597c0))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a7a18 (*(float8 *)A(0x5a7a18))
int4 __cdecl sub_41bba0(void);
int4 __cdecl sub_41bba0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006597c0 = fRam005a7678 / _iRam005a7a18;
  return in_EAX;
}
#undef fRam006597c0
#undef fRam005a7678
#undef _iRam005a7a18

/* 41bbc0 */
#define fRam006597d0 (*(float8 *)A(0x6597d0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a7a18 (*(float8 *)A(0x5a7a18))
int4 __cdecl sub_41bbc0(void);
int4 __cdecl sub_41bbc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006597d0 = _iRam005a7a18 * fRam005a7680;
  return in_EAX;
}
#undef fRam006597d0
#undef fRam005a7680
#undef _iRam005a7a18
