#include "petz.h"

/* 518fa0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall StateNewbornCrawl__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNewbornCrawl__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateNewbornCrawl__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = StateNewbornCrawl__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5270d0 */
int4 __thiscall StateNewbornCrawl__ctor_5270d0(int4 *this);
int4 __thiscall StateNewbornCrawl__ctor_5270d0(int4 *this)

{
  this[1] = 0;
  this[2] = -1;
  this[3] = 0x44454620;
  *(xunknown2 *)(this + 4) = 0x61ad;
  *this = A(0x5bf160);
  return (int4)this;
}

/* 527100 */
int4 __thiscall StateNewbornCrawl__ctor(int4 *this, int4 *a1);
int4 __thiscall StateNewbornCrawl__ctor(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)a1[1];
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1));
  }
  this[1] = iVar2;
  *this = A(0x5b9cc0);
  this[2] = a1[2];
  this[3] = a1[3];
  *(int2 *)(this + 4) = (int2)a1[4];
  *this = A(0x5bf160);
  return (int4)this;
}

/* 527150 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall StateNewbornCrawl__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_38 (*(int4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define iStack_30 (*(int4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define iStack_28 (*(int4 *)(_stk+16))
#define iStack_24 (*(int4 *)(_stk+20))
#define iStack_20 (*(int4 *)(_stk+24))
#define iStack_1c (*(int4 *)(_stk+28))
#define aiStack_18 (*(int4 (*) [2])(_stk+32))
#define aiStack_10 (*(int4 (*) [2])(_stk+40))
#define aiStack_8 (*(int4 (*) [2])(_stk+48))
void __thiscall StateNewbornCrawl__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 iVar7;











  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2 != false) {
    piVar3[0xf70] = 0;
    *(xunknown1 *)((int4)piVar3 + 0x4b8a) = 0;
    piVar3[0x12e5] = 0;
    piVar3[0xf88] = 0;
    piVar1 = (int4 *)piVar3[0xf75];
    iVar5 = *piVar1;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(0x10));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(piVar1),(int4)((int4)&iStack_38),(int4)(iVar4));
    piVar1 = (int4 *)piVar3[0xf75];
    iVar5 = *piVar3;
    iStack_34 = iStack_34 + 10;
    iVar4 = *piVar1;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(piVar3),(int4)(6));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0xf8))))((int4)(piVar1),(int4)((int4)aiStack_18),(int4)(iVar5));
    piVar1 = (int4 *)piVar3[0xf75];
    iVar5 = *piVar1;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(8));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(piVar1),(int4)((int4)aiStack_10),(int4)(iVar4));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x37c))))((int4)(piVar3),(int4)(aiStack_18),(int4)(&iStack_38));
    iVar5 = NormalizeAngleFunc(iVar5 + 0x80);
    piVar3[0x12e3] = iVar5;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x37c))))((int4)(piVar3),(int4)(aiStack_10),(int4)(&iStack_38));
    iVar5 = NormalizeAngleFunc(iVar5 + 0x80);
    piVar3[0x12e4] = iVar5;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    if (*(int4 *)(piVar3[0x12cb] + 0x4b8c) == -5) {
      iVar4 = piVar3[0x12e3];
      iVar7 = piVar3[0x12e4] + 0x14;
      piVar3[0x12e3] = iVar4 + -0x14;
      piVar3[0x12e4] = iVar7;
      if (iVar4 + -0x14 < iVar5) goto code_r0x0052729e;
joined_r0x005272de:
      if (iVar5 < iVar7) {
        piVar3[0xf70] = 0x21;
        piVar3[0x12e5] = 2;
      }
    }
    else {
      iVar4 = piVar3[0x12e4];
      iVar7 = piVar3[0x12e3] + 0x14;
      piVar3[0x12e3] = iVar7;
      piVar3[0x12e4] = iVar4 + -0x14;
      if (iVar5 <= iVar4 + -0x14) goto joined_r0x005272de;
code_r0x0052729e:
      piVar3[0xf70] = 0x22;
      piVar3[0x12e5] = -2;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)(&iStack_30),(int4)(piVar3));
    iVar4 = iStack_2c;
    iVar5 = iStack_30;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3d8))))((int4)(piVar3),(int4)(iStack_30),(int4)(iStack_2c),(int4)(iStack_38),(int4)(iStack_34),(int4)(5))&0xff)!=0);
    if (bVar2) {
      iVar5 = iVar5 - iStack_38;
      iVar4 = iVar4 - iStack_34;
      iVar7 = 0;
      if (iVar5 != 0) {
        iVar7 = iVar5;
        if (iVar5 < 0) {
          iVar7 = -iVar5;
        }
        iVar7 = iVar5 / iVar7;
      }
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = iVar4;
        if (iVar4 < 0) {
          iVar5 = -iVar4;
        }
        iVar5 = iVar4 / iVar5;
      }
      iStack_30 = iStack_30 + iVar7 * -3;
      iStack_2c = iStack_2c + iVar5 * -3;
      iVar5 = *piVar3;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x38))))((int4)(piVar3),(int4)(aiStack_8),(int4)(iStack_30),(int4)(iStack_2c));
    }
    if (piVar3[0xf70] == 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar3[0xf70] = (0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) + 0x21;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(piVar3[0xf70]));
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xd8))))((int4)(piVar3),(int4)((int4 *)0x0));
    return;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4a0))))((int4)(piVar3),(int4)((int4 *)&a1))&0xff)!=0);
  if (bVar2) {
    return;
  }
  if (((uint4)a1 & 1) != 0) {
    if (*(char *)((int4)piVar3 + 0x4b8a) != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x5c))))((int4)((int4 *)piVar3[0xf54]),(int4)(3));
      return;
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    if (*(int4 *)(piVar3[0x12cb] + 0x4b8c) == -5) {
      if (piVar3[0x12e3] < iVar5) goto code_r0x0052744f;
      iVar4 = piVar3[0x12e4];
joined_r0x00527479:
      if (iVar5 < iVar4) {
        piVar3[0xf70] = 0x21;
        piVar3[0x12e5] = 2;
      }
    }
    else {
      if (iVar5 <= piVar3[0x12e4]) {
        iVar4 = piVar3[0x12e3];
        goto joined_r0x00527479;
      }
code_r0x0052744f:
      piVar3[0xf70] = 0x22;
      piVar3[0x12e5] = -2;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar3[0xf75] + 0xf8))))((int4)((int4 *)piVar3[0xf75]),(int4)((int4)&iStack_30),(int4)(0x10));
    iVar5 = *piVar3;
    iStack_2c = iStack_2c + 10;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x318))))((int4)(piVar3),(int4)(&iStack_38),(int4)(piVar3));
    iVar4 = iStack_34;
    iVar5 = iStack_38;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3d8))))((int4)(piVar3),(int4)(iStack_38),(int4)(iStack_34),(int4)(iStack_30),(int4)(iStack_2c),(int4)(5))&0xff)!=0);
    if (bVar2) {
      iVar5 = iVar5 - iStack_30;
      iVar4 = iVar4 - iStack_2c;
      iVar7 = 0;
      if (iVar5 != 0) {
        iVar7 = iVar5;
        if (iVar5 < 0) {
          iVar7 = -iVar5;
        }
        iVar7 = iVar5 / iVar7;
      }
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = iVar4;
        if (iVar4 < 0) {
          iVar5 = -iVar4;
        }
        iVar5 = iVar4 / iVar5;
      }
      iStack_38 = iStack_38 + iVar7 * -3;
      iStack_34 = iStack_34 + iVar5 * -3;
      iVar5 = *piVar3;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x38))))((int4)(piVar3),(int4)(aiStack_8),(int4)(iStack_38),(int4)(iStack_34));
    }
    if (piVar3[0xf70] == 0) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar3[0xf70] = (0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) + 0x21;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8b8))))((int4)(piVar3),(int4)(piVar3[0xf70]));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x54c))))((int4)(piVar3));
  }
  if (piVar3[0x12e5] != 0) {
    *(xunknown1 *)((int4)piVar3 + 0x4b8a) = 0;
    uVar6 = piVar3[0xf88] & 0x80000003;
    bVar2 = uVar6 == 0;
    if ((int4)uVar6 < 0) {
      bVar2 = (uVar6 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if ((!bVar2) ||
       (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x45 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)))
    goto code_r0x00527640;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x374))))((int4)(piVar3),(int4)(piVar3));
    iVar5 = NormalizeAngleFunc(iVar5 + piVar3[0x12e5]);
    Fudger__SetFudgerNow(piVar3 + 0x78,iVar5);
    *(xunknown1 *)((int4)piVar3 + 0x4b8a) = 0;
    if (*(int4 *)(piVar3[0x12cb] + 0x4b8c) == -5) {
      if (piVar3[0x12e3] <= iVar5) goto code_r0x00527640;
      iVar4 = piVar3[0x12e4];
    }
    else {
      if (piVar3[0x12e4] <= iVar5) goto code_r0x00527640;
      iVar4 = piVar3[0x12e3];
    }
    if (iVar5 <= iVar4) goto code_r0x00527640;
    piVar3[0x12e5] = 0;
  }
  *(xunknown1 *)((int4)piVar3 + 0x4b8a) = 1;
code_r0x00527640:
  piVar1 = (int4 *)piVar3[0xf75];
  iVar5 = *piVar1;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xe8))))((int4)(piVar3),(int4)(0x10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(piVar1),(int4)((int4)&iStack_28),(int4)(iVar4));
  iStack_24 = iStack_24 + 10;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x318))))((int4)(piVar3),(int4)(&iStack_20),(int4)(piVar3));
  iVar4 = iStack_1c;
  iVar5 = iStack_20;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3d8))))((int4)(piVar3),(int4)(iStack_20),(int4)(iStack_1c),(int4)(iStack_28),(int4)(iStack_24),(int4)(5))&0xff)!=0);
  if (bVar2) {
    *(xunknown1 *)((int4)piVar3 + 0x4b8a) = 0;
    uVar6 = piVar3[0xf88] & 0x80000003;
    bVar2 = uVar6 == 0;
    if ((int4)uVar6 < 0) {
      bVar2 = (uVar6 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if ((bVar2) &&
       (iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x3c))
    {
      iVar5 = iVar5 - iStack_28;
      iVar4 = iVar4 - iStack_24;
      iVar7 = 0;
      if (iVar5 != 0) {
        iVar7 = iVar5;
        if (iVar5 < 0) {
          iVar7 = -iVar5;
        }
        iVar7 = iVar5 / iVar7;
      }
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = iVar4;
        if (iVar4 < 0) {
          iVar5 = -iVar4;
        }
        iVar5 = iVar4 / iVar5;
      }
      iStack_20 = iStack_20 + iVar7 * -3;
      iStack_1c = iStack_1c + iVar5 * -3;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x38))))((int4)(piVar3),(int4)(aiStack_8),(int4)(iStack_20),(int4)(iStack_1c));
      *(xunknown1 *)((int4)piVar3 + 0x4b8a) = 0;
    }
  }
  else {
    *(xunknown1 *)((int4)piVar3 + 0x4b8a) = 1;
  }
  piVar3[0xf88] = piVar3[0xf88] + 1;
  return;
}
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef aiStack_18
#undef aiStack_10
#undef aiStack_8
